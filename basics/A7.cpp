// Dynamic memory is left and to be read again
#include <iostream>
#include <string>
#include <vector>
using namespace std;

// Pointers : this basically stores the memory address depending on the program.
// *p pointer declared, = --> assignment operator, &a --> address of the variable a.

// Array and Pointer :
// array stores elements in a continous manner
// pointer in an array stores first location memory address.(View in Code)

// why first index is always zero??
// because in a memory the value are accessed with memory address i.e. arr[0] = arr (memory_address + size in bytes)

// Increment Operator :
// This permanantly shifts the value of pointer untill use
// more are there i.e.
// Increment Operator : q++
// Decrement Operator : q--
// p + i : this takes you to the pointer value now.
// q - p : this gives hows many number comes in between

// Pointer to Pointer :
// Pointer that stores pointer's address.

// Null Pointer :
// Pointer that points to nothing.

int main()
{
    int a = 10;
    int *p = &a;
    // p = &a = address of the variable a
    // p - pointer , & address of a

    // & --> give me the address , * --> go on the address and give me the value
    // Pointer value --> address
    cout << p << endl;
    // Address of A
    cout << &a << endl;
    // value of a --> dereferencing pointer
    cout << *p << endl;

    // Array and Pointer :
    int arr[7] = {12, 35, 34, 34, 56, 21, 64};
    int *pointer = arr;
    // this stores memory address of arr[0]
    cout << *pointer << endl;
    // access second elements
    cout << *(pointer + 1) << endl;

    for (int i = 0; i <= 7; i++)
    {
        cout << *(pointer + i) << endl;
    }

    // Pointer Incremented :
    int c[4] = {12452, 45, 45, 65};
    int *q = c;
    q++;

    // Pointer to Pointer :
    int d = 1002;
    int *e = &d;
    int **k = &e;

    // Value of d
    cout << "Value Of D : " << d << endl;
    // Address of D
    cout << "Address Of D : " << e << endl;
    // Value of *e --> value at address e
    cout << "Access Value using Pointer : " << *e << endl;
    // Value at address e
    cout << "Access Value using Pointer to Pointer : " << **k << endl;

    // NUllptr
    int *z = nullptr;
    // USECASE :
    if (z == nullptr)
    {
        cout << "Pointer is Empty" << endl;
    }



}