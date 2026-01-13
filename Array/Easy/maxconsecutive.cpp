#include<bits/stdc++.h>
using namespace std;
int consecutive(int arr[] , int n){
int one = 0;
int max = 0;
    for(int i = 0; i<n; i++)
    {
        if(arr[i] == 1) one++;
        if(one > max) max = one;
        if(arr[i] == 0) one = 0;
    }
    return max;
}
int main(){
    int n;
    cin >> n;
    int arr[n];
    for(int i = 0; i<n; i++) cin >> arr[i];
    int res = consecutive(arr,n);
    cout << res;
}