#include <iostream>
using namespace std;
void patt(int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            cout << " ";
        }
        for (int k = 0; k <= i * 2; k++)
        {
            cout << "*";
        }
        for (int l = 0; l < n - i - 1; l++)
        {
            cout << " ";
        }
        cout << endl;
    }

    // reverse of it
    for (int a = n; a > 0; a--)
    {

        for (int b = 0; b < n - a; b++)
        {
            cout << " ";
        }
        for (int c = 0; c < a * 2 - 1; c++)
        {
            cout << "*";
        }
        for (int d = 0; d < n - a; d++)
        {
            cout << " ";
        }
        cout << endl;
    }
}
int main()
{
int n;
cout << "enter the number of rows";
cin >> n;
patt(n);
    return 0;
}