// Program Structure :

// this brings all the written code in the vs code like cout cin and more.
#include <iostream>
// this helps you in writing code with std:: in cout , cin and more
using namespace std;

// This is where the execution of the code starts
int main()
{
    cout << "Namaste Dunia" << endl;
    // This tells complier the program has ended with no errors
    return 0;
}

// Compiling and Running :
// Code gets compiled in steps :
// Step -1 ---> Code in cpp ( understood in you language).
// Step -2 ---> Code gets compiled (Cpp Code into machine code).
// Step -3 ---> Machine Code is now converted into .exe file.
// Step -4 ---> now program is executed and output displayed.

// To make program run :
// first we compile the program --> g++ filename.cpp -o any_name_of_exe_file
// .\main.exe <-- to run the program

// Fast Input/Output
#include <iostream>
using namespace std;

int main()
{
    // this lines makes code fast if not applied just the time changes nothing else
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    cout << n;

    return 0;
}