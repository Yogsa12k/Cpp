#include<bits/stdc++.h>
// stl provides binary_search function 
using namespace std;
int main(){
    int arr[] = {1,2,4,7,9};
    int len = sizeof(arr) / sizeof(arr[0]);
    bool ans = binary_search(arr,arr+len,6);
    cout << ans; // print 1 if element found in given array
}

