class Person
{
public:
	Person(char* nm);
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
		theName == nullptr;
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
	theName[length +1] = '\0';
	
}
Person::Person(char* nm)
{
	myStrDeepCopy(name,nm);
}