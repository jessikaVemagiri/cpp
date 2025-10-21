#include<bits/stdc++.h>
using namespace std;
int main()
{
	int x = 5;
	try{
		if(x%2 !=0 )
		{
			throw -2;
		}
	}
	catch (int e)
	{
		cout<<"Exception Caught: "<<e;
	}
	return 0;
}
