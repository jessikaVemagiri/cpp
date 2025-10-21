#include<iostream>
using namespace std;
int var=10;
int main()
{
	int var = 100;
	cout << "Global variable is " <<::var <<endl;
	cout << "Local variable is " <<var <<endl;
	return 0;
}
