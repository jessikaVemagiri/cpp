#include<iostream>
using namespace std;
inline int square(int x)
{
	return x * x;
}
inline int max(int a, int b)
{
	return (a>b) ? a : b;
}
int main()
{
	int x,y;
	cout<<"Enter X value";
	cin>>x;
	cout<<"Enter Y value";
	cin>>y;
	cout<<"Square of "<<x <<" = " << square(x) <<endl;
	cout<<"Square of "<<y <<" = "<<square(y) <<endl;
	cout<<"Maximum of x and y is : " <<max(x,y) <<endl;
	return 0;
}
