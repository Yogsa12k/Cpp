#include<iostream>
using namespace std;

void twelfth(int n){

    int space = (n*2) - 2;

    for(int i  = 1; i <= n; i++)
    {
        for(int j = 1; j <= i; j++){
            cout << j;
        }

        for(int k = 1; k <=space; k++)
        {
            cout << " ";
        }
        space -= 2;

        for(int m = i; m >0; m--){
            cout << m;
        }
        cout << endl;
    }
}
int main(){
int n;
cout << "enter the number of rows";
cin >> n;
twelfth(n);
}