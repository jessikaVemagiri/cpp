#include<iostream>
using namespace std;
class Student
{
	private:
		string name;
		int age;
public:
	void setDetails(string n, int a)
	{
		name = n;
		age = a;
	}
	void display()
	{
		cout<<"Student Name: "<<name <<endl;
		cout<<"Student Age: "<<age <<endl;
	}
};
int main()
{
	Student s1;
	s1.setDetails("Chilekkaaaaaaaaaaa", 17);
	s1.display();
	return 0;
}
