#include <iostream>

class Person
{
public:
	Person(const char* nm);
	virtual ~Person();
	virtual void print() const;
	void myStrDeepCopy(char*&,const char*);
private:
	char* name;
};


void Person::myStrDeepCopy(char*& theName, const char* nm)
{
	if (nm == nullptr)
	{
		theName = nullptr;
		return;
	}

	int length = 0;
	for(int i = 0; *(nm + i) != '\0'; i++)
	{
		length++;
	}
	theName = new char[length + 1];

	for (int i = 0; i < length + 1; i++)
	{
		theName[i] = nm[i];
	}
	
}
Person::Person(const char* nm)
{
	myStrDeepCopy(name,nm);																		
}
Person::~Person()
{
	delete[] name;
}
void Person::print() const
{
	std::cout << "Name : " << name << std::endl;
}

class Student: public Person
{
private:
	double gpa;
public:
	Student(const char* nm, double gpa);
	~Student();
	void print() const override;

};

void Student::print() const
{
	std::cout << "gpa:" << gpa << std::endl;
}

Student::Student(const char* nm, double newGpa)
	:Person(nm), gpa(newGpa)
{
}

Student::~Student()
{
}






//
//int main()
//{
//	Person* ptr;
//	ptr = new Person("lucia");
//	std::cout << "person info : " << std::endl;
//	ptr->print();
//	delete ptr;
//	
//
//	Student* ptr2;
//	ptr2 = new Student("jony", 1.2);
//	std::cout << "student info : " << std::endl;
//	ptr2->print();
//	delete ptr2;
//	return 0;
//
//
//
//
//
//}