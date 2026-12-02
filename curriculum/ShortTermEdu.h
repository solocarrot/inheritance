#pragma once
#include "Student.h"

class ShortTermEdu : public Student
{
private:
	string key;
	string programName;
	static int nextNum;
	
public:
	ShortTermEdu();
	ShortTermEdu(const string& theName, const string& theSubject, const string& thePhoneNum, const string& theProgram, const string& theProgramName);
	void makeKey();
	void printKey() const;
};

