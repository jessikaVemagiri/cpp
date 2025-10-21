#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> v = {10, 20, 30, 40};
    cout << "Element at index 2 using []: " << v[2] << endl;
    cout << "Element at index 3 using at(): " << v.at(3) << endl;
    return 0;
}
