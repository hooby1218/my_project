#pragma execution_character_set("utf-8")
#include "InfoDetails.h"
#include"MainWindow.h"
#include"LoginDialog.h"
#include"AdminWindow.h"
#include<QString>
#include<QMessageBox>
#include<QInputDialog>

InfoDetails::InfoDetails(QWidget* parent)
    : QDialog(parent)
{
    ui.setupUi(this);
	setWindowTitle("个人信息详情");
	connect(ui.btnUsernameC, &QPushButton::clicked, this, &InfoDetails::on_btnUsernameC);
	connect(ui.btnPasswordC, &QPushButton::clicked, this, &InfoDetails::on_btnPasswordC);
	connect(ui.btnRealnameC, &QPushButton::clicked, this, &InfoDetails::on_btnRealnameC);
	connect(ui.btnPhoneC, &QPushButton::clicked, this, &InfoDetails::on_btnPhoneC);
	connect(ui.btnCollegeC, &QPushButton::clicked, this, &InfoDetails::on_btnCollegeC);
	connect(ui.btnStudentidC, &QPushButton::clicked, this, &InfoDetails::on_btnStudentidC);
	connect(ui.btnOut, &QPushButton::clicked, this,&InfoDetails::on_btnOut);
	
	user = DataManager::instance().currentUser;
    
	if(user->role=="outside")
    {
        ui.btnStudentidC->setEnabled(false);
		ui.btnCollegeC->setEnabled(false);
	}
	else if (user->role == "teacher")
	{
		ui.btnStudentidC->setEnabled(false);
	}
	setUserInfo(*user);
}

InfoDetails::~InfoDetails() {}

//工具函数：根据用户信息显示详情
void InfoDetails::setUserInfo(const User& user)
{
	//判断角色
	if (user.role == "student")
	{
		//显示信息
		ui.lableInfo->setText(
			"用户名: " + user.username + "\n" +
			"姓名: " + user.name + "\n" +
			"密码:"+user.password+"\n"+
			"手机号: " + user.phone + "\n" +
			"学院: " + user.college + "\n" +
			"学号: " + user.studentId + "\n" +
			"余额: " + QString::number(user.balance) + "\n"
		);
	}
	else if(user.role=="teacher")
	{
		ui.lableInfo->setText(
			"用户名: " + user.username + "\n" +
			"姓名: " + user.name + "\n" +
			"手机号: " + user.phone + "\n" +
			"学院: " + user.college + "\n" +
			"余额: " + QString::number(user.balance) + "\n"
		);
	}
	else
	{
		ui.lableInfo->setText(
			"用户名: " + user.username + "\n" +
			"姓名: " + user.name + "\n" +
			"手机号: " + user.phone + "\n" +
			"余额: " + QString::number(user.balance) + "\n"
		);
	}
}

//退出
void InfoDetails::on_btnOut()
{
	this->close();
}

//修改按钮的槽函数：弹窗确认

//修改用户名
void InfoDetails::on_btnUsernameC()
{
	QString username =QInputDialog::getText(this, "修改用户名", "请输入新用户名：", QLineEdit::Normal).trimmed();
	if(username.isEmpty()) 
	{
		QMessageBox::warning(this, "错误", "用户名不能为空！");
		return;
	}
	user->username = username;
	QMessageBox::information(this, "提示", "用户名修改成功！");
	setUserInfo(*user);
	return;
}
//修改密码
void InfoDetails::on_btnPasswordC()
{
		QString password = QInputDialog::getText(this, "修改密码", "请输入新密码：", QLineEdit::Normal).trimmed();
		if (password.isEmpty()) 
		{
			QMessageBox::warning(this, "错误", "密码不能为空！");
			return;
		}
		user->password = password;
		QMessageBox::information(this, "提示", "密码修改成功！");
		setUserInfo(*user);
		return;
}
//修改真实姓名
void InfoDetails::on_btnRealnameC()
{
		QString name = QInputDialog::getText(this, "修改真实姓名", "请输入真实姓名：", QLineEdit::Normal).trimmed();
		if (name.isEmpty()) {
			QMessageBox::warning(this, "错误", "真实姓名不能为空！");
			return;
		}
		user->name = name;
		QMessageBox::information(this, "提示", "真实姓名修改成功！");
		setUserInfo(*user);
		return;
}
//修改联系方式
void InfoDetails::on_btnPhoneC()
{
		QString phone = QInputDialog::getText(this, "修改联系方式", "请输入新的联系方式：", QLineEdit::Normal).trimmed();
		if (phone.isEmpty()) 
		{
			QMessageBox::warning(this, "错误", "联系方式不能为空！");
			return;
		}
		user->phone = phone;
	    QMessageBox::information(this, "提示", "手机号修改成功！");
		setUserInfo(*user);
		return;

}
//修改学院名
void InfoDetails::on_btnCollegeC()
{
		QString college=QInputDialog::getText(this, "修改学院", "请输入学院全称：", QLineEdit::Normal).trimmed();
		if (college.isEmpty()) {
			QMessageBox::warning(this, "错误", "学院不能为空！");
			return;
		}
		user->college = college;
		QMessageBox::information(this, "提示", "学院修改成功！");
		setUserInfo(*user);
		return;
}
//修改学号
void InfoDetails::on_btnStudentidC()
{
		QString studentId = QInputDialog::getText(this, "修改学号", "请输入新学号：", QLineEdit::Normal).trimmed();
		if (studentId.isEmpty()) {
			QMessageBox::warning(this, "错误", "学号不能为空！");
			return;
		}
		user->studentId = studentId;
		QMessageBox::information(this, "提示", "学号修改成功！");
		setUserInfo(*user);
		return;
}
