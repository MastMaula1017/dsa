// Symbol	Meaning
// &x	    address of x
// *ptr	value stored at address

int x = 10;
Suppose x is stored at memory address:500
A pointer can store that address:
int *ptr = &x;

#include <iostream>
using namespace std;

int main()
{
    int x = 10;

    int *ptr = &x;

    cout << x << endl;      // 10
    cout << &x << endl;     // address
    cout << ptr << endl;    // same address
    cout << *ptr << endl;   // value at address

    return 0;
}

