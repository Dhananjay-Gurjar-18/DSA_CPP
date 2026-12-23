// Conditional Statements :

// if (condition){
//     //Block of Code
// }

#include <iostream>
using namespace std;

// int main()
// {
//     auto age = 24;
//     cout << "Enter Your Age: " << endl;
//     cin >> age;
//     if (age < 18)
//     {
//         cout << "less than 18";
//     }
//     else if (age == 18)
//     {
//         cout << "Age is 18" << endl;
//     }
//     else
//     {
//         cout << "Greater than 18" << endl;
//     }
//     return 0;
// }

int main()
{
    int final = 2;
    switch (final)
    {
    case 1:
        cout << "Number 1";
        break;
    case 2:
        cout << "Number 2";
        break;
    }

    for (int i = 0; i <= 5; i++)
    {
        cout << i << endl;
    }
    int j = 0;

    while (j <= 5)
    {
        cout << j << endl;
        j++;
    }

    int k = 0;

    do
    {
        cout << "Less Than K: " << k << endl;
        k++;
    } while (k < 6);
}

// break --> this instantly terminates the loop 
// continue --> this skips the specific value and move on with the other value

