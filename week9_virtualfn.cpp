#include<fstream>
#include<iostream>				
using namespace std;
class Shape {
public:
	virtual void calculate()
	{
		cout <<"Area of your Shape";
	}
	virtual ~Shape()
	{
		cout<<"Shape Destructor Call\n";
	}
};
class Rectangle : public Shape {
public:
	int width, height, area;
	void calculate()
	{
		cout<<"Enter width of rectangle: ";
		cin>>width;
		cout<<"Enter height of rectangle: ";
		cin>>height;
		area = height * width;
		cout<<"Area of rectangle: "<<area <<"\n";
	}
	virtual ~Rectangle()
	{
		cout << "REctangle Destructor Call\n";
	}
};
class Square : public Shape {
public:
	int side, area;
	void calculate()
	{
		cout<<"Enter one side of Square: ";
		cin>>side;
		area = side* side;
		cout<<"Area of Square: "<<area<<"\n";
	}
	virtual ~Square()
	{
		cout<<"Square Destructor call\n";
	}
};
int main()
{
	Shape* S;
	Rectangle r;
	S=&r;
	S->calculate();
	Square sq;
	S= &sq;
	S->calculate();
	return 0;
}
