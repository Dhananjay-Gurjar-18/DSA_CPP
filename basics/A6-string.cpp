#include <iostream>
#include <vector>
#include <cstring>
using namespace std;
#include <string>

// Strings :array of charecters is called string.

// C-style string : array that ends with special charecter called null terminator.

// whenever you include #include <cstring> in then you may use anyone from these four
// 1. strlen(char_name);
// 2. strcmp(char_name);
// 3. strcpy(char_name);
// 4. strcat(char_name);

int main()
{
    char name[] = "Rajesh Gurjar";

    cout << name[1] << endl;
    cout << name[2] << endl;
    cout << name[9] << endl;

    char details[25];
    cout << "Enter Your Name : " << endl;
    cin >> details;

    char d[34] = "Hello";
    char e[] = "I am Raja";
    char f[14];

    // returns length of string
    cout << strlen(d) << endl;
    // compares two string
    cout << (strcmp(d, e) < 0) << endl;
    //copy string-1 into string-2 
    cout<< strcpy(f, e) << endl;
    //appends string-2 into string-1
    cout << strcat(d ,e) << endl;

    string name_new = "raja";
    cout << name_new;

    // tells the length of an array
    cout << name_new.size();

    // is a part of existing string
    cout << name_new.substr(0 ,5 );

    // gives you first index from where element starts
    cout << name_new.find("ja");

}