#include <iostream>
#include <string>
#include <vector>
using namespace std;

// Pointers : this basically stores the memory address depending on the program.
// *p pointer declared, = --> assignment operator, &a --> address of the variable a.

int main()
{
    int a = 10 ;
    int *p = &a;
    // p = &a = address of the variable a 


    cout << p << endl; 
    cout << &a << endl;
    cout << *p << endl;

    
}