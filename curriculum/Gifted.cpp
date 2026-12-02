#include "Gifted.h"

Gifted::Gifted()
	:key("noKey"),middleSchool("noMiddleSchool"),parentName("noParentsName"),parentPhoneNum("noParentPhoneNum")
{
	Student();
}

Gifted::Gifted(const string& theName, const string& theKey, const string& theSubject, const string& thePhoneNum, const string& theProgram, const string& theParentName, const string& theParentPhoneNum,
	const string& theMiddleShcool)
	:
{
	Student(theName, theSubject, thePhoneNum, theProgram)
}