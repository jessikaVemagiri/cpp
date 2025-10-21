#include<iostream>
using namespace std;
class complex {
	private:
		int real, image;
	public:
		complex(int r=0,int i=0)
		{
			real=r;
			image=i;
		}
		complex operator+(complex obj)
		{
			complex temp;
			temp.real=real+obj.real;
			temp.image=image+obj.image;
			return temp;
		}
		void display()
		{
			cout << real << " + " << image << "i" << endl;
		}
};
int main()
{
	complex c1(3, 4);
	complex c2(5, 6);
	complex c3=c1+c2;
	cout << "first complex number:";
	c1.display();
	cout << "second complex number: ";
	c2.display();
	cout << "sum of complex numbers: ";
	c3.display();
	return 0;
}
