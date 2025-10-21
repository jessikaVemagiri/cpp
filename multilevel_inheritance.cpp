#include<iostream>
using namespace std;
class vehicle {
public:
	void name()
	{
		cout<<"Toyato is name of the vehicle" <<endl;
	}
}
class fourwheeler: public vehicle 
{
	public:
		void fourwheeler()
		{
			cout << "Its a four wheeler" <<endl;
		}
}
class car: public fourwheeler
{
	public:
		void car()
		{
			cout << "The car is Toyato!!" <<endl;
		}
}
int main()
{
	car c;
	c.vehicle();
	c.fourwheeler();
	c.car();
}
