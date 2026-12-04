#include <assert.h>
#include <iostream>
using namespace std;

class Pointer
{
private:
	int x, y;
public:
	Pointer(int, int);
	int getX() const;
	int getY() const;
	void setX(int);
	void setY(int);
};


Pointer::Pointer(int theX, int theY)
	:x(theX), y(theY)
{
}
int Pointer::getX() const
{
	return x;
}

int Pointer::getY() const
{
	return y;
}

void Pointer::setX(int newX)
{
	x = newX;
}

void Pointer::setY(int newY)
{
	y = newY;
}

class Shape
{
private:
	Pointer center;
protected:
	virtual bool isValid() const = 0;
public:
	Shape(int x, int y)
		:center(x,y)
	{
	}
	void moveCenter(int x, int y)
	{
		center.setX(x);
		center.setY(y);
	}
	void print() const
	{
		cout << "center is : ";
		cout << center.getX();
		cout << center.getY();
		cout << endl;
	}
	virtual void print() const;
	virtual double getArea() const;
	virtual double getPerimeter() const;
};

class Square : public Shape
{
private:
	double side;
	bool isValid() const;
public:
	Square(int x, int y, double side);
	void print() const;
	double getArea() const;
	double getPerimeter() const;
};

Square::Square(int X , int Y , double s) : Shape(X,Y) , side(s)
{
	if (!isValid())
	{
		cout << "is not valid square";
		assert(false);
	}
}

void Square::print() const
{
	cout << "side of square : " << side << endl;
}

double Square::getArea() const
{
	return side * side;
}

double Square::getPerimeter() const
{
	return side * 4;
}

bool Square::isValid() const
{
	return (side > 0.0);
}