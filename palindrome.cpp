#include<iostream>
using namespace std;
int main()
{
	int n,rem,rev=0,temp;
	cout << "enter n value";
    cin >> n;
	temp=n;
	while(n!=0)
	{
		rem=n%10;
		rev=rev*10+rem;
		n=n/10;
	}
	if(temp==rev)
	cout << "palidrome";
	else
	cout << "not palindrome";
	return 0;
}
