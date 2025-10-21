#include<iostream>
using namespace std;
class Parent
{
	public:
		parent()
		{
			cout<<"Parent class constructor!";
		}
		~parent()
		{
			cout<<"Parent class destructot!";
		}
}
class Child: public Parent
{
	public:
		child()
		{
			cout<<"Child class constructor!";
		}
		~child()
		{
			cout<<"Child class destructor!";
		}
}
int main()
{
	Child;
	return 0;
}
