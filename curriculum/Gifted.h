#pragma once
#include "Student.h"

class Gifted : public Student
{
private:
	string key;
	string middleSchool;
	string parentName;
	string parentPhoneNum;

public:
	Gifted();
	Gifted(const string& theName, const string& theKey, const string& theSubject, const string& thePhoneNum, const string& theProgram, const string& theParentName, const string& theParentPhoneNum ,
		const string& theMiddleShcool);
	
	void printKey() const;
};
