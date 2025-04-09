#include<bits/stdc++.h>
using namespace std;
int main(){
    int a[]={1,3,5,7,8,9};
    int n = sizeof(a) / sizeof(a[0]);
    // Simple Example
    // int ind = lower_bound( a , a + n , 3 ) - a; // print 1 bcs 3 is at 1st index


    // example of if key not present in array
    // int ind = lower_bound(a , a+n , 6) - a; // 6 is not in our array so it will point to immediate next greater to 6 and print it's index

    // example of if key is greater then array elements
    int ind = lower_bound(a , a+n , 10) - a; // there is no greater element then 10 so it point next to the last element of array in our case the index of last element is 5 so it (10)  points to sixth index
    cout << ind;
    
}