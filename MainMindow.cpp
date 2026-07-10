#pragma execution_character_set("utf-8")
#include "MainWindow.h"
#include "LoginDialog.h"
#include"Datamanager.h"
#include"InfoDetails.h"
#include <QMessageBox>
#include <QDateTime>
#include<QInputDialog>

MainWindow::MainWindow(QWidget* parent)
    : QMainWindow(parent)
{
    ui.setupUi(this);
    setWindowTitle("体育馆预约系统");

    // 显示欢迎信息
    User* user = DataManager::instance().currentUser;
    if (user) {
        ui.labelWellcome->setText("体育馆预约系统    欢迎：" + user->name);//字符串拼接
    }

    // 设置日期范围：今天和明天
    QDate today = QDate::currentDate();
    ui.dateEdit->setMinimumDate(today);
    ui.dateEdit->setMaximumDate(today.addDays(1));
    ui.dateEdit->setDate(today);

    // 设置默认时间
    ui.timeStart->setTime(QTime(8, 0));
    ui.timeEnd->setTime(QTime(9, 0));

    // 连接场地分类按钮
    connect(ui.btnPingpong, &QPushButton::clicked,
        this, &MainWindow::onVenueTypeClicked);
    connect(ui.btnBadminton, &QPushButton::clicked,
        this, &MainWindow::onVenueTypeClicked);
    connect(ui.btnBasketball, &QPushButton::clicked,
        this, &MainWindow::onVenueTypeClicked);
    connect(ui.btnVolleyball, &QPushButton::clicked,
        this, &MainWindow::onVenueTypeClicked);
    connect(ui.btnSwimming, &QPushButton::clicked,
        this, &MainWindow::onVenueTypeClicked);

    // 连接其他信号
    connect(ui.listVenues, &QListWidget::currentRowChanged,
        this, &MainWindow::onVenueSelected);
    connect(ui.timeStart, &QTimeEdit::timeChanged,
        this, &MainWindow::onTimeChanged);
    connect(ui.timeEnd, &QTimeEdit::timeChanged,
        this, &MainWindow::onTimeChanged);
    connect(ui.spinPeople, &QSpinBox::valueChanged,
        this, &MainWindow::onTimeChanged);
    connect(ui.btnBook, &QPushButton::clicked,
        this, &MainWindow::onBookClicked);
    connect(ui.btnCancel, &QPushButton::clicked,
        this, &MainWindow::onCancelClicked);
    connect(ui.btnLogout, &QPushButton::clicked,
        this, &MainWindow::onLogoutClicked);
	connect(ui.btnDelete, &QPushButton::clicked,
		this, &MainWindow::onDeleteClicked);
    connect(ui.btnInfoDetails, &QPushButton::clicked, 
        this, &MainWindow::onInfoDetails);
    // 时间轴选择时间后自动填入输入框
    connect(ui.timelineWidget, &TimelineWidget::timeSelected,this, [=](const QString& start, const QString& end) 
        {
            ui.timeStart->setTime(QTime::fromString(start, "HH:mm"));
            ui.timeEnd->setTime(QTime::fromString(end, "HH:mm"));
            updatePrice();
        });

    // 默认显示乒乓球场地
    m_currentType = "pingpong";
    refreshVenueList();
    refreshMyBookings();
}

MainWindow::~MainWindow() {}
//第一步，选择预约场地
void MainWindow::onVenueTypeClicked()
{
    QPushButton* btn = qobject_cast<QPushButton*>(sender());
    if (!btn) return;
    //关键
    if (btn == ui.btnPingpong)   m_currentType = "pingpong";
    if (btn == ui.btnBadminton)  m_currentType = "badminton";
    if (btn == ui.btnBasketball) m_currentType = "basketball";
    if (btn == ui.btnVolleyball) m_currentType = "volleyball";
    if (btn == ui.btnSwimming)   m_currentType = "swimming";

    // 游泳馆才显示人数
    ui.spinPeople->setVisible(m_currentType == "swimming");
    
    refreshVenueList();
}// 根据按钮判断选择场地类型

 //工具函数：刷新场地列表
void MainWindow::refreshVenueList()
{
    ui.listVenues->clear();
    QString date = ui.dateEdit->date().toString("yyyy-MM-dd");

    for (auto& v : DataManager::instance().venues) 
    {
        if (v.type != m_currentType || !v.isOpen) continue;

        bool isBooked = false;
        for (auto& b : DataManager::instance().bookings) 
        {
            if (b.venueId == v.id && b.date == date&& b.status == "active") 
            {
                isBooked = true;
               
                break;
            }
        }
        //检查自己是否预约过
        QString status = isBooked ? "【已预约】" : "【可预约】";

        ui.listVenues->addItem(status + v.name +"  全价：¥" + QString::number(v.price) + "/小时");
    }
}
//第二步，选择列表中的场地，显示该场地当天已预约的时间段，并在输入框选择预约时间（一共三个小步骤）
void MainWindow::onVenueSelected()
{
    int row = ui.listVenues->currentRow();
    if (row < 0) return;

    // 找到选中场地
    int count = 0;
    for (auto& v : DataManager::instance().venues)
    {
        if (v.type != m_currentType || !v.isOpen) continue;
        if (count == row)
        {
            // 收集该场地当天已预约时段
            QString date = ui.dateEdit->date().toString("yyyy-MM-dd");
            QList<QPair<QString, QString>> bookedSlots;//QList类似于std::vector，QPair是一个模板类，用于存储两个相关联的值，这里用来存储预约的开始时间和结束时间

            for (auto& b : DataManager::instance().bookings)
            {
                if (b.venueId == v.id && b.date == date && b.status == "active")
                {
                    bookedSlots.append({ b.timeStart, b.timeEnd });
                }
            }
            // 更新时间轴
            ui.timelineWidget->setData(v.timeStart, v.timeEnd, bookedSlots);
            break;
        }
        else 
        {
            count++;
        }
    }

    updatePrice();
}


//工具函数：当时间或人数改变时，重新计算费用
void MainWindow::onTimeChanged()
{
    updatePrice();
}


//工具函数：计算费用并显示
void MainWindow::updatePrice()
{
    int row = ui.listVenues->currentRow();
    //没有选场地时
    if (row < 0) 
    {
        ui.labelPrice->setText("¥0.00");
        return;
    }
    //找到选中的场地
    int count = 0;
    Venue* selectedVenue = nullptr;
    for (auto& v : DataManager::instance().venues)
    {
        if (v.type != m_currentType || !v.isOpen) continue;
        if (count == row)
        {
            selectedVenue = &v; break;
        }
        else
        {
            count++;
        }
    }
    if (!selectedVenue) return;

    // 计算小时数
    QTime start = ui.timeStart->time();
    QTime end = ui.timeEnd->time();
	double hours = start.secsTo(end) / 3600.0;//secsTo()函数返回从start到end的秒数，除以3600得到小时数
    if (hours <= 0) 
    {
        ui.labelPrice->setText("时间无效");
        return;
    }

    // 计算费用
    User* user = DataManager::instance().currentUser;
    double basePrice = selectedVenue->price * hours;

    // 游泳馆特殊：按人数计费
    if (m_currentType == "swimming") 
    {
        basePrice = selectedVenue->price * ui.spinPeople->value();//QSpinBox::value()会返回输入的整数数据
    }
    double finalPrice = DataManager::instance().calcPrice(basePrice, user->role);
    ui.labelPrice->setText("¥" + QString::number(finalPrice, 'f', 2));//将finalprice转化为format（小数字符串），精度为2
}


//第三/四/五步：点击预约按钮，系统检查时间是否合法、是否已被预约、用户本月取消次数、余额是否足够等，最后生成预约并扣除余额
void MainWindow::onBookClicked()
{   
    //第三步 检查
    int row = ui.listVenues->currentRow();
	//检查是否选场地
    if (row < 0) 
    {
        QMessageBox::warning(this, "提示", "请先选择场地！");
        return;
    }

    // 找到选中的场地
    int count = 0;
    Venue* selectedVenue = nullptr;
    for (auto& v : DataManager::instance().venues)
    {
        if (v.type != m_currentType || !v.isOpen) continue;
        if (count == row) { selectedVenue = &v; break; }
        count++;
    }
    if (!selectedVenue) return;

    // 检查时间先后顺序
    QTime start = ui.timeStart->time();
    QTime end = ui.timeEnd->time();
    if (start >= end) 
    {
        QMessageBox::warning(this, "提示", "结束时间必须大于开始时间！");
        return;
    }

    QString date = ui.dateEdit->date().toString("yyyy-MM-dd");
    // 遍历已有预约记录
    for (auto& ortherb : DataManager::instance().bookings)
    {
        // 先过滤：只保留同一场地、同一日期、有效活跃的预约，其他直接跳过
        if (ortherb.venueId != selectedVenue->id
            || ortherb.date != date
            || ortherb.status != "active")
        {
            continue;
        }
        // 提取这条已有预约的起止时间
        QTime existStart = QTime::fromString(ortherb.timeStart, "HH:mm");
        QTime existEnd = QTime::fromString(ortherb.timeEnd, "HH:mm");

        // 标准时段重叠判断：新预约的开始时间 小于 已有预约的结束时间 且 新预约的结束时间 大于 已有预约的开始时间
        if (start < existEnd && end > existStart)
        {
            QMessageBox::warning(this, "提示", "该场地此时段已被预约！");
            return;
        }
    }

    // 检查本月取消次数
    User* user = DataManager::instance().currentUser;
    QString thisMonth = QDate::currentDate().toString("yyyy-MM");
    if (user->cancelMonth == thisMonth && user->cancelCount >= 2) 
    {
        QMessageBox::warning(this, "提示",
            "您本月取消预约已超过2次，本月无法再次预约！");
        return;
    }

    // 计算费用
    double hours = start.secsTo(end) / 3600.0;
    double basePrice = selectedVenue->price * hours;
    if (m_currentType == "swimming") 
    {
        basePrice = selectedVenue->price * ui.spinPeople->value();
    }
    double finalPrice = DataManager::instance().calcPrice(basePrice, user->role);

    // 检查余额
    if (user->balance < finalPrice) 
    {
        QMessageBox::warning(this, "提示","余额不足！当前余额：¥" + QString::number(user->balance, 'f', 2));
        return;
    }

    //第四步：经过以上检查后，创建新预约（其实就是逐步检查预约中的成员）
    Booking newBooking;
	newBooking.id = DataManager::instance().nextBookingId();//接在已有预约ID后生成唯一预约ID
    newBooking.userId = user->id;
    newBooking.venueId = selectedVenue->id;
    newBooking.date = date;
    newBooking.timeStart = start.toString("HH:mm");
    newBooking.timeEnd = end.toString("HH:mm");
    newBooking.peopleCount = ui.spinPeople->value();
    newBooking.price = finalPrice;
    newBooking.status = "active";
    DataManager::instance().bookings.append(newBooking);
	// 第五步：预约的具体行为：扣除余额、添加预约记录
    //修改余额
    user->balance -= finalPrice;
    QMessageBox::information(this, "成功",
        "预约成功!\n费用：¥" + QString::number(finalPrice, 'f', 2) 
        +"\n剩余余额：¥" + QString::number(user->balance, 'f', 2));
	//添加预约记录，并刷新界面
    refreshVenueList();
    refreshMyBookings();
}

//工具函数：刷新预约列表
void MainWindow::refreshMyBookings()
{
    ui.listMyBookings->clear();//全部清除
    User* user = DataManager::instance().currentUser;
	if (!user) return;//防止空指针异常，，如果没有用户登录，就直接返回
    for (auto& b : DataManager::instance().bookings) 
    {   
        if (b.userId != user->id) continue;
        //地点
        Venue* v = nullptr;
        for (auto& venue : DataManager::instance().venues)
        {
            if (venue.id == b.venueId) { v = &venue; break; }
        }
		QString venueName = v ? v->name : "未知场地";//v不为nullptr时取v->name，否则显示"未知场地"
        QString status = (b.status == "active") ? "✅" : "❌已取消";

        ui.listMyBookings->addItem(status + " " + b.date + " " +b.timeStart + "~" + b.timeEnd +" " + venueName +" ¥" + QString::number(b.price, 'f', 2));
	}//每次刷新都会重新遍历预约列表，找到当前用户的预约，并显示在界面上，显示格式包括预约状态、日期、时间段、场地名称和费用等信息
}

//第六步：取消预约。用户选中我的预约列表中的某一项，点击取消预约按钮，系统检查该预约是否已被取消、用户本月取消次数、确认取消后执行取消操作并退还费用
void MainWindow::onCancelClicked()
{
	int row = ui.listMyBookings->currentRow();//row是用户在我的预约列表中选中的行号，从0开始，如果没有选中任何行，则row为-1
    
    if (row < 0) 
    {
        QMessageBox::warning(this, "提示", "请先选择要取消的预约！");
        return;
    }

    User* user = DataManager::instance().currentUser;

    // 1.找到对应 预约
    int count = 0;
    int bookingIndex = -1;
    for (int i = 0; i < DataManager::instance().bookings.size(); i++) 
    {
        Booking& b =DataManager::instance().bookings[i];
		if (b.userId != user->id) continue;//只关注自己的预约
        if (count == row) 
        { 
            bookingIndex = i; 
            break;
        }
		count++;//遍历寻找到用户选中的预约在预约列表中的索引，bookingIndex就是这个索引，如果没有找到则为-1
    }

    if (bookingIndex < 0) return;//没找到 不响应
    else
    {
        Booking& selectedBooking = DataManager::instance().bookings[bookingIndex];
        // 确认取消
        auto reply = QMessageBox::question(this, "确认",
            "确定取消预约？将退还90%费用：¥" + QString::number(selectedBooking.price * 0.9, 'f', 2));
        if (reply != QMessageBox::Yes) return;
		//判断选中预约状态

        //在代码中有许多类似的防御性代码，明明在refresh中已经筛选过了，还要再筛选一遍，主要是遵循M为主的原则，相信源数据
        if (selectedBooking.status == "cancelled")
        {
            QMessageBox::warning(this, "提示", "该预约已取消！");
            return;
        }

       //2.更新取消次数,执行具体的取消操作
       
        QString thisMonth = QDate::currentDate().toString("yyyy-MM");//转字符串
        if (user->cancelMonth != thisMonth)
        {
            user->cancelMonth = thisMonth;
            user->cancelCount = 0;
        }//每月初始化取消次数
        if (user->cancelCount >= 2)
        {
            QMessageBox::information(this, "提示", "本月您已取消 2 次，无法再次取消！！！");
            return;
        }
        else
        {   //取消次数还在-》执行取消的功能操作
            double refund = selectedBooking.price * 0.9;
            user->balance += refund;
            selectedBooking.status = "cancelled";
            selectedBooking.cancelledBy = "user";
            user->cancelCount++;
            QMessageBox::information(this, "成功",
                "预约取消成功！退还：¥" + QString::number(refund, 'f', 2) +"\n本月已取消：" + QString::number(user->cancelCount) + "次");
        }
        
    }
    refreshVenueList();
    refreshMyBookings();
}


//第七步：登出账号。关闭主界面，并返回新建登录界面
void MainWindow::onLogoutClicked()
{
    DataManager::instance().currentUser = nullptr;
    LoginDialog* login = new LoginDialog();
    login->show();
    this->close();
}

//第八步：注销账号。系统检查确认后，将用户的预约记录标记为已取消，并注明是由于用户注销导致的，然后从用户列表中删除该用户，最后返回登录界面
void MainWindow::onDeleteClicked()
{
	auto reply = QMessageBox::question(this, "确认","确定注销账号？将删除所有预约记录！");
	if (reply != QMessageBox::Yes) return;

	User* user = DataManager::instance().currentUser;
	if (!user) return;
	// 删除用户的预约记录
	for (auto& b : DataManager::instance().bookings) {
		if (b.userId == user->id && b.status == "active") 
        {
			b.status = "cancelled";
			b.cancelledBy = "user_deleted";
		}
	}
	// 从用户列表中删除
	int userIdx = DataManager::instance().findUserIndex(user->username);
	if (userIdx >= 0)
    {
		DataManager::instance().users.removeAt(userIdx);//账号注销
	}

	DataManager::instance().currentUser = nullptr;//currentUser 初始化返回登录界面
	QMessageBox::information(this, "成功", "账号已注销！");
	LoginDialog* login = new LoginDialog();
	login->show();
	this->close();
}

//第九步：个人信息查看
void MainWindow::onInfoDetails()
{
    User* user = DataManager::instance().currentUser;
	QString password = QInputDialog::getText(this, "验证身份", "请输入密码：", QLineEdit::Password).trimmed();
    if (user->password == password)
    {
        InfoDetails* Info = new InfoDetails(this);
        Info->open();
    }
    else
    {
        QMessageBox::warning(this, "错误", "您输入的密码有误，请重新输入！");
        return;
    }
}
