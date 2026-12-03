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

class Sale
{
public:
	Sale();
	Sale(double thePrice);
	double getPrice() const;
	void setPrice(double newPrice);
	virtual double bill() const
	{
		return price;
	}
	double savings(const Sale& other) const
	{
		return (bill() - other.bill());
	}
private:
	double price;
};

class DiscountSale : public Sale
{
private:
	double discount;
public:
	DiscountSale();
	DiscountSale(double tPrice, double tDiscount);
	double getDiscount() const;
	void setDiscount(double newDiscount);
	double bill() const
	{
		double fraction = discount / 100;
		return (1 - fraction) * getPrice();
	}

};

