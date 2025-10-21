#include<iostream>
using namespace std;
template <class T>
class calculator{
	private:
		T num1,num2;
	public:
		calculator(T n1,T n2)
		{
			num1=n1;
			num2=n2;
		}
		T add()
		{
			return num1+num2;
		}
		T subtract()
		{
			return num1-num2;
		}
		T multiply()
		{
			return num1*num2;
		}
		T divide()
		{
			if(num2!=0)
			return num1/num2;
			else
			cout<<"error!divison by zero"<<endl;
		}
};
int main()
{
	Calculate<int> intCalc(10,2);
	cout << "Int Calculation: "<<endl;
	cout <<"Addition = " <<intCalc.add() <<endl;
	cout <<"Subtraction = " <<intCalc.subtract() <<endl;
	cout <<"Multipication = " <<intCalc.multiply() <<endl;
	cout <<"Division = " <<intCalc.divide() <<endl;
	cout<<"---------------------------------------" <<endl;
	Calculate<double> doubleCalc(10,2);
	cout << "Double Calculation: "<<endl;
	cout <<"Addition = " <<doubleCalc.add() <<endl;
	cout <<"Subtraction = " <<doubleCalc.subtract() <<endl;
	cout <<"Multipication = " <<doubleCalc.multiply() <<endl;
	cout <<"Division = " <<doubleCalc.divide() <<endl;
	cout<<"---------------------------------------" <<endl;
    return 0;
}

