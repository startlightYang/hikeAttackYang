#include<iostream>
#include<string>
#include<Windows.h>
using namespace std;
void login() {
	string name;
	string passwd;
	while (true) {
		system("cls");//清屏
		cout << "请输入用户名: ";
		cin >> name;
		cout << "请输入密码: ";
		cin >> passwd;
		if (name == "cxk" && passwd == "cxkpwd") {
			cout << "登陆成功" << endl;
			return;
		}
		else {
			cout << "输入错误,请重新输入!" << endl;
			system("pause");
		}
	}
}
void menuShow(void) {
	system("cls");
	std::cout << "1.网站404攻击" << std::endl;
	std::cout << "2.网站篡改攻击" << std::endl;
	std::cout << "3.网站攻击修复" << std::endl;
	std::cout << "4.查看攻击记录" << std::endl;
	std::cout << "5.退出" << std::endl;
}
int menuChoose() {
	int n;
	
	while (true) {
		cin >> n;
		if (cin.fail()) {
			cin.clear();
			cin.sync();//cin.sync 是C++中用于清除输入缓冲区的函数，以便可以丢弃缓冲区中未处理的所有字符。这在处理输入时非常有用，
			//特别是在需要确保之前的输入不会影响后续输入时
			cout << "无效输入,请重新输入" << endl;
			system("pause");
		}
		else {
			break;
		}
	}
	return n;
}
void attack404(void) {
	system("cls");
	cout << "404攻击...";
	system("pause");
}

void siteEdit(void) {
	system("cls");
	cout << "网站篡改攻击...";
	system("pause");
}

void siteRepair(void) {
	system("cls");
	cout << "网站修复...";
	system("pause");
}

void attckRecord(void) {
	system("cls");
	cout << "查看攻击记录";
	system("pause");
}

int main(void) {
	// 登录
	login();

	while (1) {
		menuShow();
		int n = menuChoose();
		switch (n) {
		case 1:
			attack404();
			break;
		case 2:
			siteEdit();
			break;
		case 3:
			siteRepair();
			break;
		case 4:
			attckRecord();
			break;
		case 5:
			//break;
			return 0;
		default:
			cout << "无效输入. 请重新输入." << endl;
			system("pause");
			break;
		}
	}

	system("pause");
	return 0;
}