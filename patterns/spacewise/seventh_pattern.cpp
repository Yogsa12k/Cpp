#include<iostream>
using namespace std;
void seventh(int n){
    for(int i = 0; i < n; i++)
    {
        // for space
        for(int j = 0; j < n - 1 - i; j++){
            cout << " ";
        }

        // for star
        for(int k = 0; k <= i * 2; k++)
        {
            cout << "*";
        }
         // for space
          for(int l = 0; l < n - 1 -i; l++)
          {
            cout << " ";
          }
          cout << endl;
    }
}
int main(){
    int n;
    cout << "enter the number of rows";
    cin >> n;
    seventh(n);
}