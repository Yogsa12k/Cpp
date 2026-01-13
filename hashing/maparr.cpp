// count frequency of array elements

#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    int arr[] ={1,2,3,4,3,2,6};
    n = sizeof(arr) / sizeof(arr[0]);

    map <int , int > mp; 
    // pre-computing
    for(int i = 0; i<n; i++){
        mp[arr[i]]++;
    }
    int q;
    cin >> q;
    while(q--){
        int num;
        cin >> num;
        cout << mp[num] << endl;
    }
}