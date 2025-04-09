#include<bits/stdc++.h>
using namespace std;
int main(){
    int a[]= {1,2,3,5,7,8};
    int n = sizeof(a) / sizeof(a[0]);

    int ind = upper_bound( a, a+n, 3 ) - a;
    cout << ind;
}