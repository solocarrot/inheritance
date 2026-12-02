#pragma once
#include <iostream>
using namespace std;
class Base
{
public:
	void print() const
	{
		cout << "baseClass" << endl;
	}
};

class Derived : public Base
{
public:
	void print() const
	{
		cout << "pasaengclass" << endl;
	}
};