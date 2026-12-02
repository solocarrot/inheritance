#include "base.h"

int main()
{
	Base* ptr;
	ptr = new Base();
	ptr->print();
	delete ptr;
	ptr = new Derived();
	ptr->print();
	delete ptr;
	return 0;
}