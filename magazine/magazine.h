#pragma once
#include <iostream>
class magazine
{
	char* name;
	int year;
	char* description;
	char * phone;
	char* email;
	static int count;
public:
	magazine(const char* n, int yea, const char* o, const char* p, const char* e);
	magazine(magazine&& obj);
	magazine(const magazine& obj);
	~magazine();
	//void addNewMagazine();
	void printMagazine();
	const char* getName();
	void setName(const char *n);
	int getYear();
	void setYear(int y);
	const char* getDescription();
	void setDescription(const char* o);
	const char* getPhone();
	void setPhone(const char*p);
	const char* getEmail();
	void setEmail(const char* e);
};

