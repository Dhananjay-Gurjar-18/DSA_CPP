#include <iostream>
using namespace std;

int multiply(int a, int b)
{
    a = 4, b = 5;
    return a * b;
}

int main()
{
    int c = 4, d = 7;
    cout << multiply(c, d);
    return 0;
}