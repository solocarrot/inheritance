class Person
{
public:
	Person(char* nm);
	virtual ~Person();
	virtual void print() const;
	void myStrDeepCopy(char*,char*);
private:
	char* name;
};


void Person::myStrDeepCopy(char* theName, char* nm)
{
	theName = name;
	theName = nm;
}
Person::Person(char* nm)
{
	myStrDeepCopy(name,nm);
}