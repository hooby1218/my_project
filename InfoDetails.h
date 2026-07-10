#pragma once
#include <QDialog>
#include "ui_InfoDetails.h"
#include"Datamanager.h"

class InfoDetails : public QDialog
{
	Q_OBJECT
public:
	explicit InfoDetails(QWidget* parent = nullptr);
	~InfoDetails();

	void setUserInfo(const User& user);
	void on_btnUsernameC();
	int count = 0;
	void on_btnPasswordC();
	void on_btnRealnameC();
	void on_btnPhoneC();
	void on_btnCollegeC();
	void on_btnStudentidC();
	void on_btnOut();
private:
	Ui::InfoDetails ui;
	User* user = nullptr;
};


