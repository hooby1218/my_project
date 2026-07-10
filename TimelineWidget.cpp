#pragma execution_character_set("utf-8")
#include "TimelineWidget.h"
#include <QPainter>
#include <QMouseEvent>
#include <QTime>
#include <QToolTip>

TimelineWidget::TimelineWidget(QWidget* parent)
    : QWidget(parent)
{
    setMinimumHeight(80);
    setMouseTracking(true); // 开启鼠标追踪
    setCursor(Qt::PointingHandCursor);//
}

void TimelineWidget::setData(const QString& venueTimeStart,const QString& venueTimeEnd,const QList<QPair<QString, QString>>& bookedSlots)
{
    m_venueStart = venueTimeStart;
    m_venueEnd = venueTimeEnd;
    m_bookedSlots = bookedSlots;
    clearSelection();
    update();
}

void TimelineWidget::clearSelection()
{
    m_selectedStart = "";
    m_selectedEnd = "";
    m_clickStep = 0;
    update();
}

int TimelineWidget::toMinutes(const QString& t) const
{
    QTime time = QTime::fromString(t, "HH:mm");
    return time.hour() * 60 + time.minute();
}

int TimelineWidget::minuteToX(int minutes) const
{
    return (int)((double)minutes / (24 * 60) * width());
}

int TimelineWidget::xToMinutes(int x) const
{
    int minutes = (int)((double)x / width() * 24 * 60);
    // 对齐到30分钟
    minutes = (minutes / 30) * 30;
    return qBound(0, minutes, 24 * 60);
}

QString TimelineWidget::minutesToStr(int minutes) const
{
    int h = minutes / 60;
    int m = minutes % 60;
    return QString("%1:%2").arg(h, 2, 10, QChar('0'))
        .arg(m, 2, 10, QChar('0'));
}

bool TimelineWidget::isBooked(int startMin, int endMin) const
{
    for (auto& slot : m_bookedSlots) 
    {
        int bs = toMinutes(slot.first);
        int be = toMinutes(slot.second);
        if (startMin < be && endMin > bs) return true;
    }
    return false;
}

void TimelineWidget::mousePressEvent(QMouseEvent* event)
{
    int minutes = xToMinutes(event->pos().x());
    int venueStart = toMinutes(m_venueStart);
    int venueEnd = toMinutes(m_venueEnd);

    // 检查是否在可预约范围内
    if (minutes < venueStart || minutes >= venueEnd) {
        QToolTip::showText(event->globalPosition().toPoint(),
            "该时间段不可预约！", this);
        return;
    }

    if (m_clickStep == 0 || m_clickStep == 2) {
        // 第一次点击：设置开始时间
        m_selectedStart = minutesToStr(minutes);
        m_selectedEnd = "";
        m_clickStep = 1;
    }
    else {
        // 第二次点击：设置结束时间
        int startMin = toMinutes(m_selectedStart);

        if (minutes <= startMin) {
            // 点击位置在开始时间之前，重新选择
            m_selectedStart = minutesToStr(minutes);
            m_clickStep = 0;
        }
        else {
            // 检查选中区间是否和已预约冲突
            if (isBooked(startMin, minutes)) 
            {
                QToolTip::showText(event->globalPosition().toPoint(),
                    "选中时间段包含已预约时间！", this);
                return;
            }
            m_selectedEnd = minutesToStr(minutes);
            m_clickStep = 2;
            emit timeSelected(m_selectedStart, m_selectedEnd);
        }
    }
    update();
}

void TimelineWidget::mouseMoveEvent(QMouseEvent* event)
{
    m_hoverX = event->pos().x();
    int minutes = xToMinutes(m_hoverX);

    // 显示当前时间提示
    QToolTip::showText(event->globalPosition().toPoint(),
        minutesToStr(minutes), this);
    update();
}

void TimelineWidget::paintEvent(QPaintEvent*)
{
    QPainter painter(this);
    painter.setRenderHint(QPainter::Antialiasing);

    int w = width();
    int h = height();

    // 背景
    painter.fillRect(0, 0, w, h, QColor("#1e1e2e"));

    int barTop = 25;
    int barHeight = 30;

    // 整个时间轴先填红色（不可预约）
    painter.fillRect(0, barTop, w, barHeight, QColor("#f38ba8"));

    // 可预约时间段填绿色
    if (!m_venueStart.isEmpty() && !m_venueEnd.isEmpty()) {
        int x1 = minuteToX(toMinutes(m_venueStart));
        int x2 = minuteToX(toMinutes(m_venueEnd));
        painter.fillRect(x1, barTop, x2 - x1, barHeight, QColor("#a6e3a1"));
    }

    // 已被预约时段填黄色
    for (auto& slot : m_bookedSlots) 
    {
        int x1 = minuteToX(toMinutes(slot.first));
        int x2 = minuteToX(toMinutes(slot.second));
        painter.fillRect(x1, barTop, x2 - x1, barHeight, QColor("#f9e2af"));
    }

    // 用户选中区间填蓝色
    if (!m_selectedStart.isEmpty()) {
        int x1 = minuteToX(toMinutes(m_selectedStart));
        int x2 = m_selectedEnd.isEmpty() ? m_hoverX
            : minuteToX(toMinutes(m_selectedEnd));
        if (x2 > x1) {
            painter.fillRect(x1, barTop, x2 - x1, barHeight,
                QColor(137, 180, 250, 180)); // 半透明蓝色
            // 边框
            painter.setPen(QPen(QColor("#89b4fa"), 2));
            painter.drawRect(x1, barTop, x2 - x1, barHeight);
        }
    }

    // 鼠标悬停竖线
    if (m_hoverX >= 0) {
        painter.setPen(QPen(QColor("#cdd6f4"), 1, Qt::DashLine));
        painter.drawLine(m_hoverX, barTop, m_hoverX, barTop + barHeight);
    }

    // 时间刻度
    painter.setPen(QColor("#cdd6f4"));
    painter.setFont(QFont("Microsoft YaHei", 7));
    for (int hour = 0; hour <= 24; hour += 2) {
        int x = minuteToX(hour * 60);
        painter.drawLine(x, barTop + barHeight, x, barTop + barHeight + 5);
        painter.drawText(x - 10, barTop + barHeight + 15,
            QString("%1:00").arg(hour, 2, 10, QChar('0')));
    }

    // 图例
    painter.setFont(QFont("Microsoft YaHei", 8));
    painter.fillRect(5, 5, 10, 8, QColor("#a6e3a1"));
    painter.setPen(QColor("#cdd6f4"));
    painter.drawText(18, 13, "可预约");

    painter.fillRect(70, 5, 10, 8, QColor("#f9e2af"));
    painter.drawText(83, 13, "已预约");

    painter.fillRect(135, 5, 10, 8, QColor("#f38ba8"));
    painter.drawText(148, 13, "不可预约");

    painter.fillRect(210, 5, 10, 8, QColor("#89b4fa"));
    painter.drawText(223, 13, "已选择");

    // 显示已选时间
    if (!m_selectedStart.isEmpty()) {
        QString info = "已选：" + m_selectedStart;
        if (!m_selectedEnd.isEmpty())
            info += " ~ " + m_selectedEnd;
        painter.setPen(QColor("#89b4fa"));
        painter.setFont(QFont("Microsoft YaHei", 9, QFont::Bold));
        painter.drawText(w - 200, 13, info);
    }
}