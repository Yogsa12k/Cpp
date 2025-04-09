#include<iostream>
using namespace std;
void print(int n){
    for(int i = 1; i <= n; i++)
    {
        int start = 1;
        if( i % 2 != 0)   start = 1;
        else start = 0;
        for(int j = 0; j<i; j++){
            cout << start;
            start = 1 - start;
        }
        cout << endl;
    }
    
}
int main(){
    int n;
    cout << "enter the number of rows";
    cin >> n;
    print(n);
}