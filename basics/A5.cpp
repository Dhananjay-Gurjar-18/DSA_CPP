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

int main()
{
    // function call :
    cout << add(4, 6);
    return 0;
}

// function Parameters : temp variable you use while creating a function

// function arguments : these are real value given in the function.

//-------Pass By Value-------
