#include<iostream>
using namespace std;
class complex
{
	private:
		float real;
		float imag;
	public:
		complex(float r = 0, float i = 0) : real(r), imag(i) {}
		void display()
		{
			cout<<real << " + " << imag << "i"<<endl;
		}
		complex operator-()
		{
			return complex(-real,-imag);
		}
		complex operator++()
		{
			++real;
			++imag;
			return *this;
		}
		complex operator+(const complex& obj)
		{
			return complex(real+obj.real, imag+obj.imag);
		}
		complex operator-(const complex& obj)
		{
			return complex(real-obj.real, imag - obj.imag);
		}
}
