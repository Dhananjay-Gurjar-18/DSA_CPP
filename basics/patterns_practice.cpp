// PATTERN 1 — SQUARE PATTERN

// * * * *
// * * * *
// * * * *
// * * * *

#include <iostream>
using namespace std;

void pattern_1(int a);
void pattern_2(int a);
void pattern_3(int a);
void pattern_4(int a);
void pattern_5(int a);
void pattern_6(int a);
void pattern_7(int a);
void pattern_8(int a);
void pattern_9(int a);
void pattern_10(int a);
void pattern_11(int a);
void pattern_12(int a);
void pattern_13(int a);
void pattern_14(int a);
void pattern_15(int a);

void pattern_1(int a)
{
    for (int i = 0; i < a; i++)
    {
        cout << endl;
        for (int j = 0; j < 5; j++)
        {
            cout << "*";
        }
    }
}

// PATTERN 2 — NUMBER SQUARE PATTERN

// 1  1  1  1
// 2  2  2  2
// 3  3  3  3
// 4  4  4  4
void pattern_2(int a)
{
    for (int i = 0; i < a; i++)
    {
        cout << endl;
        for (int j = 0; j < a; j++)
        {
            cout << i + 1;
        }
    }
}

// PATTERN 3 — ANOTHER NUMBER SQUARE PATTERN

// 1  2  3  4
// 1  2  3  4
// 1  2  3  4
// 1  2  3  4
void pattern_3(int a)
{
    for (int i = 0; i < a; i++)
    {
        cout << endl;
        for (int j = 0; j < a; j++)
        {
            cout << j + 1;
        }
    }
}

// PATTERN 4 — INVERTED NUMBER SQUARE PATTERN

// 4  3  2  1
// 4  3  2  1
// 4  3  2  1
// 4  3  2  1

void pattern_4(int a)
{
    for (int i = 0; i < a; i++)
    {
        cout << endl;
        int b = a;
        for (int j = 0; j < a; j++)
        {
            cout << b--;
        }
    }
}

// PATTERN 5 — COUNTING SQUARE PATTERN

// 1   2   3   4
// 5   6   7   8
// 9   10  11  12
// 13  14  15  16

int b = 0;
void pattern_5(int a)
{
    for (int i = 0; i < a; i++)
    {
        cout << endl;
        for (int j = 0; j < a; j++)
        {
            cout << b + 1 << " ";
            b++;
        }
    }
}

// PATTERN 6 — 90 DEGREE TRIANGLE PATTERN

// *
// * *
// * * *
// * * * *
void pattern_6(int a)
{
    for (int i = 1; i <= a; i++)
    {
        cout << endl;
        for (int j = 1; j <= i; j++)
        {
            cout << "*";
        }
    }
}

// Do this again
// PATTERN 7 — 90 DEGREE COUNTING TRIANGLE PATTERN

// 1
// 2 3
// 3 4 5
// 4 5 6 7
void pattern_7(int a)
{
    for (int i = 1; i <= a; i++)
    {
        cout << endl;
        int e = i;
        for (int j = 1; j <= i; j++)
        {
            cout << e;
            e++;
        }
    }
}
// PATTERN 8 — 90 DEGREE INVERTED COUNTING TRIANGLE PATTERN

// 1
// 2 1
// 3 2 1
// 4 3 2 1
void pattern_8(int a)
{
    for (int i = 1; i <= a; i++)
    {
        cout << endl;
        int e = i;
        for (int j = 1; j <= i; j++)
        {
            cout << e;
            e--;
        }
    }
}

// PATTERN 9 — ALPHABETIC SQUARE PATTERN

// A A A A
// B B B B
// C C C C
// D D D D
void pattern_9(int a)
{
    char letter = 'a';
    for (int i = 0; i < a; i++)
    {
        cout << endl;
        for (int j = 0; j < a; j++)
        {
            cout << letter;
        }
        ++letter;
    }
}
// PATTERN 10 — ALPHABETIC TRIANGLE PATTERN

// A
// B B
// C C C
// D D D D
void pattern_10(int a)
{
    char letter = 'a';
    for (int i = 1; i <= a; i++)
    {
        cout << endl;
        for (int j = 0; j < i; j++)
        {
            cout << letter;
        }
        ++letter;
    }
}

// PATTERN 11 — INVERTED ALPHABETIC TRIANGLE PATTERN

// D
// C D
// B C D
// A B C D
void pattern_11(int a)
{
    char letter = 'a';
    for (int i = 1; i <= a; i++)
    {
        cout << endl;
        for (int j = 0; j < i; j++)
        {
            cout << char(letter + a);
        }
        letter--;
    }
}

// PATTERN 12 — RIGHT ANGLE REVERSE CHARACTER TRIANGLE PATTERN

// * * * *
// * * *
// * *
// *

void pattern_12(int a)
{
    int c = a;
    for (int i = 0; i < a; i++)
    {
        cout << endl;
        c--;
        for (int j = 0; j < c + 1; j++)
        {
            cout << char('*');
        }
    }
    cout << endl;
    cout << "Pattern -13" << endl;
}
// PATTERN 13 — RIGHT ANGLE INVERTED CHARACTER TRIANGLE PATTERN

//       *
//     * *
//   * * *
// * * * *

void pattern_13(int a)
{
    int d = a;
    for (int i = 0; i <= a; i++)
    {
        cout << endl;
        d--;
        for (int j = 0; j <= d + 1; j++)
        {
            cout << " ";
        }
        for (int k = 0; k <= i; k++)
        {
            cout << "*";
        }
    }
}

// PATTERN 14 — NUMBER PYRAMID PATTERN

//       1
//     1 2 1
//   1 2 3 2 1
// 1 2 3 4 3 2 1

void pattern_14(int a)
{
    int d = a;
    for (int i = 0; i <= a; i++)
    {
        cout << endl;
        d--;
        for (int j = 0; j < d + 1; j++)
        {
            cout << " ";
        }
        for (int k = 0; k < i; k++)
        {
            cout << k + 1;
        }
        for (int l = 1; l < i; l++)
        {
            cout << i - l;
        }
    }
}

// PATTERN 15 — DABANGG PATTERN

// 1 2 3 4 3 2 1
// 1 2 3 * * 3 2 1
// 1 2 * * * * 2 1
// 1 * * * * * * 1

void pattern_15(int a)
{
    
}

int main()
{
    int a = 4;

    pattern_1(a);
    pattern_2(a);
    pattern_3(a);
    pattern_4(a);
    pattern_5(a);
    pattern_6(a);
    pattern_7(a);
    pattern_8(a);
    pattern_9(a);
    pattern_10(a);
    pattern_11(a);
    pattern_12(a);
    pattern_13(a);
    pattern_14(a);
    // pattern_15(a);

    return 0;
}
