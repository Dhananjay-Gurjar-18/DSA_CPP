// Integer Flow --> TO be Read Again

// Variables --> boxes that stores data.
// Data Type --> dt tells compiler which type of value variable holds

#include <iostream>
using namespace std;

int main()
{
    // int --> data type , a --> varaible
    // = --> assignment operator , 4--> value , ";"--> ending.
    int a = 4;

    // Data Size :
    // 1bit -->stores max (1-0), 1Byte --> 8bits
    // Data Types :
    // short number -> 4byte , large number -> 8byte
    // int--> integer ,long long--> larger value  ,float--> decimal value(5-7) ,double--> decimal value(more than 7) ,char--> single charecter(1byte) ,string--> arrag of charecters(32 Bytes) ,bool-->True/False(1byte)

    int b = 10;
    int c = 45000;

    long long d = b + c;
    // cout << d << endl;

    return 0;
}

// Typecasting : Converting one datatype into another datatype as the value remains same
// Implicit Typecasting : compiler when automatically converts one data type into another.

#include <iostream>
using namespace std;

int main()
{
    int a = 10;

    double b = a; // Implicitly now 10 becomes 10.00
    return 0;
}

// Explicit Typecasting : forcefully when converting one datatype into another.
// Syntax (bold)--> static_cast<target_datatype>(value)
#include <iostream>
using namespace std;
int main()
{
    int e = 10;
    double f = static_cast<double>(e);
    cout << f << endl;
    return 0;
}

// Const : this is the value that never has to be changed.
// Syntax : const Data_type var_name = value;
// Auto : this basically leaves on the compiler to decide the data type of variable
// Syntax : auto var_name = value;

// typedef : this gives a bigger and written word a shorter name
// syntax : typedef long long  ll
// using : this does the same work as typedef
// syntax : using double = d

// INT_MAX , INT_MIN , LLONG_MAX , LLONG_MIN:
// This tells you max and min value range of int and long
// and can be only accessed by
// #include <climits>