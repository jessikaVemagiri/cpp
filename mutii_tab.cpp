#include<iostream>
using namespace std;
int main()
{
	int i,n;
	cout << " enter n value";
	cin >> n;
	cout << " multiplication table of " << n << "is :" << endl;
	for(i=1;i<=10;i++)
	cout  << n << "x" << i << "=" << n * i << endl ;
	return 0;
}
