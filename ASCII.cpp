#include <iostream>
using namespace std;
int main() 
{
    cout << "ASCII values of all characters:\n";
    for (int i= 0; i<=255; i++) 
	{
        cout << "ASCII of '" << char(i) << "' is: " << i << endl;
    }
    return 0;
}
