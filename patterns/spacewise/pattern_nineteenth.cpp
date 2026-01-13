#include <iostream>
using namespace std;
int main()
{

    int n;
    cout << "enter the number of rows";
    cin >> n;
    int space1 = 0;
    for (int i = n; i >= 1; i--)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << "*";
        }
        for (int k = 0; k < space1; k++)
        {
            cout << " ";
        }
        space1 += 2;

        for (int m = i; m >= 1; m--)
        {
            cout << "*";
        }
        cout << endl;
    }
    int space = (n * 2) - 2;

    for (int i = 1; i <= n; i++)
    {

        for (int j = 1; j <= i; j++)
        {
            cout << "*";
        }

        for (int m = 1; m <= space; m++)
        {
            cout << " ";
        }
        space -= 2;

        for (int k = i; k >= 1; k--)
        {
            cout << "*";
        }
        cout << endl;
    }
}