#pragma once
#include <QWidget>
#include <QList>
#include <QString>

class TimelineWidget : public QWidget
{
    Q_OBJECT
public:
    explicit TimelineWidget(QWidget* parent = nullptr);

    void setData(const QString& venueTimeStart,
        const QString& venueTimeEnd,
        const QList<QPair<QString, QString>>& bookedSlots);

    // 获取选中的时间
    QString selectedStart() const { return m_selectedStart; }
    QString selectedEnd()   const { return m_selectedEnd; }

    // 清空选择
    void clearSelection();

signals:
    void timeSelected(const QString& start, const QString& end);

protected:
    void paintEvent(QPaintEvent* event) override;
    void mousePressEvent(QMouseEvent* event) override;
    void mouseMoveEvent(QMouseEvent* event) override;

private:
    QString m_venueStart;
    QString m_venueEnd;
    QList<QPair<QString, QString>> m_bookedSlots;

    QString m_selectedStart;
    QString m_selectedEnd;
    int m_clickStep = 0; // 0=未选 1=选了开始 2=选完

    int m_hoverX = -1;   // 鼠标悬停位置

    // 工具函数
    int  toMinutes(const QString& t) const;
    int  minuteToX(int minutes) const;
    int  xToMinutes(int x) const;
    QString minutesToStr(int minutes) const;
    bool isBooked(int startMin, int endMin) const;
};