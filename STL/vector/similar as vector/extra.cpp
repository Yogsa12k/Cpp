#include<bits/stdc++.h>
using namespace std;
int main(){
    int ar[] = {1,3,5,2};
    int n = sizeof(ar) / sizeof(ar[0]);
    
    sort(ar , ar+n , greater<>());

    for(int i = 0; i<n; i++){
        cout << ar[i];
    }
}

