#pragma execution_character_set("utf-8")
#include "LoginDialog.h"
#include "DataManager.h"
#include "RegisterDialog.h"
#include "MainWindow.h"
#include "AdminWindow.h"
#include <QMessageBox>
#include<QDebug>
//构造函数
LoginDialog::LoginDialog(QWidget* parent): QDialog(parent)
{
    ui.setupUi(this);
    setWindowTitle("体育馆预约系统 - 登录");

	ui.radioStudent->setChecked(true);// 默认选择学生角色，radioStudent的特色是只能选中一个，选中一个其他的就会自动取消选中，所以不需要担心多个角色被选中
//链接信号和槽函数
    connect(ui.btnLogin, &QPushButton::clicked,
        this, &LoginDialog::onLoginClicked);
    connect(ui.btnRegister, &QPushButton::clicked,
        this, &LoginDialog::onRegisterClicked);

// 显示公告
    QString notice = DataManager::instance().announcement.content;
    if (!notice.isEmpty()) {
        ui.labelAnnouncement->setText("📢 " + notice);
    }
}

LoginDialog::~LoginDialog() {}

//第一步：登录按键：获取、比对、具体行为
void LoginDialog::onLoginClicked()
{
    //从输入框中获取用户输入信息
	QString username = ui.lineEditUsername->text().trimmed();// trimmed()去除首尾空格，与数据存储一致
    QString password = ui.lineEditPassword->text();

    int userIndex = DataManager::instance().findUserIndex(username);
    if (userIndex != -1) 
    {

    }

    if (userIndex == -1 || DataManager::instance().users[userIndex].password != password) {
        QMessageBox::warning(this, "错误", "用户名或密码错误！");
        return;
    }

    User& user = DataManager::instance().users[userIndex];

    QString selectedRole;
    if (ui.radioStudent->isChecked())  selectedRole = "student";
    if (ui.radioStaff->isChecked())    selectedRole = "staff";
    if (ui.radioOutside->isChecked())  selectedRole = "outside";
    if (ui.radioAdmin->isChecked())    selectedRole = "admin";

    if (user.role != selectedRole) {
        QMessageBox::warning(this, "错误", "角色选择不正确！");
        return;
    }

    DataManager::instance().currentUser = &user;

    if (user.role == "admin") {
        AdminWindow* w = new AdminWindow();
        w->show();
    }
    else {
        MainWindow* w = new MainWindow();
        w->show();
    }

    this->close();
}
void LoginDialog::onRegisterClicked()
{
    RegisterDialog* dlg = new RegisterDialog(this);
    dlg->exec();
    this->close();
}