#include "magazine.h"
#include <iostream>
using namespace std;

magazine::magazine(const char* n, int yea, const char* o, const char* p, const char* e)
{
	name = new char[strlen(n) + 1];
	strcpy_s(name, strlen(n) + 1, n);
	year = yea;
	description = new char[strlen(o) + 1];
	strcpy_s(description, strlen(o) + 1, o);
	phone = new char[strlen(p) + 1];
	strcpy_s(phone, strlen(p) + 1, p);
	email = new char[strlen(e) + 1];
	strcpy_s(email, strlen(e) + 1, e);
	count++;
}
magazine::magazine(magazine&& obj)
{
	name = obj.name;
	obj.name = nullptr;
	year = obj.year;
	obj.year = 0;
	description = obj.description;
	obj.description = nullptr;
	phone = obj.phone;
	obj.phone = nullptr;
	email = obj.email;
	obj.email = nullptr;
	count++;
}
magazine::magazine(const magazine& obj)
{
	name = obj.name;
	year = obj.year;
	description = obj.description;
	phone = obj.phone;
	email = obj.email;
	count++;
}
int magazine::count = 0;
magazine::~magazine()
{
	delete[] name;
	delete[] description;
	delete[] phone;
	delete[] email;
}

//void magazine::addNewMagazine()
//{
//	char name[50];
//	int year;
//	char description[500];
//	char phone[10];
//	char email[30];
//	cout << "Enter the name of magazine" << endl;
//	cin.getline(name, 50);
//	cout << "Enter year of foundation" << endl;
//	cin >> year;
//	if (year > 2025 && year < 1900)
//	{
//		cout << "Wrong year;" << endl;
//	}
//	cout << "Enter description: " << endl;
//	cin.getline(description, 500);
//	cin.ignore();
//	cout << "Enter phone: " << endl;
//	cin.getline(phone, 10);
//	cout << "Enter email: " << endl;
//	cin.getline(email, 10);
//	magazine m = magazine(name, year, description, phone, email);
//
//}
static int count = 0;

void magazine::printMagazine()
{
	cout << "Magazine " << count  << endl;
	cout << "Name: " << name << endl;
	cout << "Year of foundation: " << year << endl;
	cout << "Description: " << description << endl;
	cout << "Phone: " << phone << endl;
	cout << "Email: " << email << endl;
}

const char* magazine::getName()
{
	return name;
}

void magazine::setName(const char* n)
{
	delete[]name;
	name = new char[strlen(n) + 1];
	strcpy_s(name, strlen(n) + 1, n);
}

int magazine::getYear()
{
	return year;
}

void magazine::setYear(int y)
{
	year = y;
}

const char* magazine::getDescription()
{
	return description;
}

void magazine::setDescription(const char* o)
{
	delete[]description;
	description = new char[strlen(o) + 1];
	strcpy_s(description, strlen(o) + 1, o);
}

const char* magazine::getPhone()
{
	return phone;
}

void magazine::setPhone(const char* p)
{
	delete[]phone;
	phone = new char[strlen(p) + 1];
	strcpy_s(phone, strlen(p) + 1, p);
}

const char* magazine::getEmail()
{
	return email;
}

void magazine::setEmail(const char* e)
{
	delete[]email;
	email = new char[strlen(e) + 1];
	strcpy_s(email, strlen(e) + 1, e);
}
