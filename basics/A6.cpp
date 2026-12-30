// Array : collection of multiple value of same datatype in single variable.

// 1D Array : array in a single row containing same datatype elements
// Syntax : int nameofarray[size_of_array]

// Traversing an array : accessing all the elements of an array

// Passing Array to Functions :
void printArray(int arr_trial[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr_trial[i] << " ";
    }
}

#include <iostream>
using namespace std;

int main()
{
    // Declaration :
    int arr[5];

    // intialize :
    int arr_1[4] = {1, 2, 3, 4};

    // traversing array :
    for (int i = 0; i <= 3; i++)
    {
        cout << arr_1[i] << endl;
    }

    // 2D Array :
    int arr_2D[2][3] = {
        {1, 2, 3},
        {4, 5, 6},
    };

    // Traversing 2D array
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout << arr_2D[i][j] << " ";
        }
        cout << endl;
    }

    // Passing array :
    int nums[] = {10, 20, 30, 40, 50, 60, 70};

    printArray(nums, 7);

    return 0;
}