#include<iostream>
using namespace std;
int main()
{
	int x,y;
	cout<<"Enter x value";
	cin>>x;
	cout<<"Enter y value";
	cin>>y;
	cout<<"Before swapping " <<x <<" , "<<y <<"\n";
	x=x+y;
	y=x-y;
	x=x-y;
	cout<<"After swapping " <<x <<" , " <<y <<"\n";
	return 0;
}
