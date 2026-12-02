#include "Student.h"

Student::Student()
	:name("NoName"), subject("noSubject"), phoneNum("noPhoneNum") { }
Student::Student(const string& theName, const string& theSubject, const string& thePhoneNum, const string& theProgram)
	:name(theName), subject(theSubject), phoneNum(thePhoneNum) ,program(theProgram) { }

void Student::printSub() const
{
	cout << "[" << subject << "]";
}

void Student::printPhoneNum() const		
{
	cout << phoneNum;
}

void Student::printProgram() const
{
	cout << program;
}

void Student::printName() const
{
	cout << name;
}

void Student::printOut() const
{

}

