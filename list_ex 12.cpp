/*#include<iostream>
#include<list>
using namespace std;
int main()
{
    list<int> mylist;
    mylist.push_back(10);
    mylist.push_back(30);
    mylist.push_front(5);
    cout<<"List elements: ";
    for(int n : mylist)
    {
        cout<< n <<" ";
    }
    cout <<endl;
    return 0;
}*/


//inserting
/*#include<iostream>
#include<list>
using namespace std;
int main()
{
    list<int> l = {3,2};
    l.push_back(1);
    l.push_front(5);
    auto it = l.begin();
    advance(it,2);
    l.insert(it,4);
    for (auto i : l)
    {
        cout<<i << " ";
    }
    return 0;
}*/


//Accessing
/*#include<iostream>
#include<list>
using namespace std;
int main()
{
    list<int> l = {1,3,2,5,4};
    cout <<l.front() <<endl;
    cout<<l.back() <<endl;
    cout<<*next(l.begin(),2);
    return 0;
}*/


//Updating
/*#include<iostream>
#include<list>
using namespace std;
int main()
{
    list<int> l = {1,3,2,5,4};
    l.front() = 11;
    auto it = l.begin();
    advance(it,2);
    *it = 10;
    for (auto i : l)
        cout << i <<" ";
    return 0;
}*/


//Traverse
/*#include <iostream>
#include <list>
using namespace std;
int main()
{
    list<int> l = {1, 3, 4, 2, 5};
    for (auto it = l.begin(); it != l.end(); ++it)
        cout<< *it <<" ";
    return 0;
}*/


//Deleting
/*#include <iostream>
#include <list>
using namespace std;
int main()
{
    list<int> l = {1, 3, 4, 2, 5};
    l.pop_back();
    l.pop_front();
    auto it = l.begin();
    advance(it,2);
    l.erase(it);
    for(auto i : l)
        cout<<i <<" ";
    return 0;
}*/
