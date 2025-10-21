#include <iostream>
using namespace std;
int multiply(int,int);
int main() {
	int a,b;
	cout<<"Enter A and B values";
	cin >> a;
	cin >> b;
	int product = multiply(a,b);
	cout <<"product = "<<product;
	return 0;
}
int multiply(int x, int y){
    return x*y;
}

