#include<iostream>
using namespace std;
int main(){
    int n;
    cout << "enter the number of rows";
    cin >> n;

    for(int i = 0; i < n; i++)
    {
        
        for(int j = 1; j <= (n-i-1); j++)
        {
            cout << " ";
        }

        for(char first = 'A'; first <= 'A' + i; first++){
            cout <<first;
        }

        for(char second = 'A'; second < 'A' + i; second++){
            cout << second;
        }

        for(int secondspace = 1; secondspace <= (n-1-i); secondspace++){
            cout << " ";
        }

        cout << endl;
    }
}