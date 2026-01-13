#include<bits/stdc++.h>
using namespace std;
int func(int arr[] , int n){
    int hash[n] = {0};
    for(int i = 0; i<n; i++){
        hash[arr[i]]++;
    }
    for(int i = 0; i<n; i++){
        if(hash[i] == 1) return i;
    }
}
int main(){
    int n;
    cout << "Enter The Length Of Array\n";
    cin >> n;
    int arr[n];
    cout << " Enter " << n << " Elements\n";
    for(int i = 0; i<n; i++) cin >> arr[i];
    int res = func(arr,n);
    cout << res;
}