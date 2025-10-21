#include<iostream>
using namespace std;
int main()
{
	int a,b,c;
	cin >> a >> b >> c;
	if(a<c && b<c)
	{
		cout << "  the greater number is :" << c ;
	}
	else if (a < b && c < b)
	{
		cout << " the greater number is :" << b;
	}
	else 
	{
		cout << " the greater number is :" << a;
	}
	return 0;
}
