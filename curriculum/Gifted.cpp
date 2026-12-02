#include "Gifted.h"

Gifted::Gifted()
	:key("noKey"),middleSchool("noMiddleSchool"),parentName("noParentsName"),parentPhoneNum("noParentPhoneNum")
{
	Student();
}

Gifted::Gifted(const string& theName, const string& theKey, const string& theSubject, const string& thePhoneNum, const string& theProgram, const string& theParentName, const string& theParentPhoneNum,
	const string& theMiddleShcool)
	:middleSchool(theMiddleShcool), key(theKey), parentName(theParentName), parentPhoneNum(theParentPhoneNum)
{
	Student(theName, theSubject, thePhoneNum, theProgram);
}

//[Gifted] Cathy(230602) HyunggokMid Info 010-9999-8888 Jeny(010-9898-8888)
void Gifted::printOut() const
{
	printSub();
	cout << " ";
	printName();
	printKey();
	
}

void Gifted::printKey() const
{
	cout << "(" << key << ")";
}

