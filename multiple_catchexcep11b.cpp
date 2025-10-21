#include<iostream>
#include<string>
using namespace std;
int main()
{
	int n1,n2;
	char op;
	cout << "Simple Calculator"<<endl;
	cout<<"Enter first number: ";
	cin >>n1;
	cout<<"Enter second number: ";
	cin>>n2;
	cout<<"Enter an operator(+,-,*,/) : ";
	cin>>op;
	try{
		if(op!= '+' && op != '-' && op!= '*' && op!='/')
			throw string("Invalid operator! Please use +,-,*,/. ");
		if (n1 < 0 || n2 < 0)
		    throw -3;
		if (op=='/' && n2 ==0)
		    throw 0;
		double result;
		switch (op)
		{
			case '+': result = n1 + n2; break;
			case '-': result = n1 - n2; break;
			case '*': result = n1 * n2; break;
			case '/': result = n1 / n2; break;
		}
		cout <<"Result: " <<result <<endl;
	}
	catch (int e)
	{
		cout <<"Error: Division by zero is not allowed!" <<endl;
	}
	catch (double e)
	{
		cout <<"Error: Negative numbers are not allowed!" <<endl;    
	}
    catch (string e)
	{
		cout <<"Error: " <<e <<endl;
    }
    cout <<"Program execution completed successfully." <<endl;
    return 0;
}
