#pragma once
#include <string>
#include<iostream>
#include <istream>
using namespace std;

class Student
{
private:
	string name;
	string phoneNum;
	//string subject;
	string program;

public:
	Student();
	Student(const string& theName, const string& theSubject, const string& thePhoneNum, const string& theProgram);
	
	void printProgram() const;
	void printSub() const;
	void printPhoneNum() const;
	void printName() const;
	string getName() const;
	string getSubject() const;
	string getPhoneNum() const;

	void virtual printOut() const;
};
