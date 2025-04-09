#include <iostream>
using namespace std;
void eighth(int n)
{

    for (int i = n; i > 0; i--)
    {
        // for space
        for (int j = 0; j < n - i; j++)
        {
            cout << " ";
        }
        // for star
        for (int k = 0; k < i * 2 - 1; k++)
        {
            cout << "*";
        }
        for (int l = 0; l < n - i; l++)
        {
            cout << " ";
        }
        cout << endl;
    }
}

int main()
{
    int rows;
    cout << "enter the number of rows";
    cin >> rows;
    eighth(rows);
    return 0;
}