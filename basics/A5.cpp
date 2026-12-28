// Functions :
// when code is used again and again then we write the code once and then we call it and use it again & again

// Function Declaration :this defines name of a function
// return_type funct_name (parameters);
int add(int a, int b);

// function definition: this keeps what a function should show
int add(int a, int b)
{
    int sum = a + b;
    return sum;
}

// function call : by giving parameters you tell a function to work.
#include <iostream>
using namespace std;

// function Parameters : temp variable you use while creating a function

// function arguments : these are real value given in the function.

//-------Pass By Value-------
// This is the default working of the function.
// This means the function basically sends a copy of original variable , but original paper remains same and the photocopy function can be changed.

void pass_by_value(int a)
{
    a = 10;
    cout << a << " Inside Function" << endl;
}
//-------Pass By Reference-------
// This is changing the original value of the variable as well the value is changed in original variable.
void pass_by_reference(int &b)
{
    b = 20;
    cout << "Inside Function Pass By reference :" << b << endl;
}

//-------Pass By Pointer-------
// first pointer --> pointer is variable stores memory address.
// datatype - int , p - Variable , = assignment operator , & - Refers to address , a Variable of which address is to be stored.
// int p = &a;

// ------Syntax------
// int a = 10;
// int *p =&a;

// Finally Pass By Pointers
// in this the argument is used as a pointer variable.

void pass_by_pointer(int *k)
{
    *k = 69;
    cout << "Value inside Pass By Pointer : " << *k << endl;
}

// default arguments : these are already present values in the function
void subtract(int a, int b = 100)
{
    cout << "Subtraction :" << a - b;
}

// Function Overloading : same function but different arguments

int result(int a, int b)
{
    int percent = (a + b) / 100;
    cout << percent << endl;
}
int result(int a, int b, int c)
{
    int percent = (a + b + c) / 100;
    cout << percent << endl;
}
int result(int a, int b, int c, int d)
{
    int percent = (a + b + c + d) / 100;
    cout << percent << endl;
}

// Recursion basics : function which calls himself only as a function.
// first for function define base case
// then how can calling back a function help me
// return the same function in the same way
int sum(int n)
{
    if (n == 0)
    {
        return 0;
    }

    return n + sum(n - 1);
}

// inline functions : function which directly calls code instead calling function
int main()
{
    // function call :
    cout << add(4, 6);
    cout << endl;

    // Pass By Value and Reference
    int x = 100, y = 200;
    pass_by_value(x);
    cout << "Pass By Value in main -->" << x << endl;
    pass_by_reference(y);
    cout << "Pass By Reference in main -->" << y << endl;
    cout << "For Pass By Reference The Y in main changes to-->" << y << endl;

    // What is Pointers in short
    int z = 45;
    int *p = &z;

    cout << "Value of Z : " << z << "\nAddress of Z : " << p << "\nValue of Z using Pointer : " << *p << endl;

    // Pass By Pointers
    int u = 96;
    pass_by_pointer(&u);
    cout << "Value is changed from 96 to --> " << u << endl;

    // default Arguments
    subtract(6); // uses b there as default set in the function

    // function Overloading
    result(45, 65);
    result(45, 65, 78);
    result(45, 65, 78, 87);

    // Recursion
    cout << sum(5);
    return 0;
}