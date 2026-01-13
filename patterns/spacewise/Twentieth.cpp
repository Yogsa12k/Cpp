#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "enter the number of rows";
    cin >> n;
    int space = n - 1;

    for (int i = 1; i <= n; i++)
    {
        int start = i;
        if (i > (n / 2) + 1)
            start = n - i + 1;

        for (int j = 1; j <= start; j++)
        {
            cout << "*";
        }
        for (int m = 1; m <= space; m++)
        {
            cout << " ";
        }
        for (int k = start; k >= 1; k--)
        {
            cout << "*";
        }
        if(i >= (n/2) +1)
        {
            space += 2;
        }
        else{
            space -= 2;
        }

        cout << endl;
    }
}