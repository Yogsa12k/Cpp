#include<iostream>
#include<algorithm>

using namespace std;
int main(){ 
    int arr[]={1,4,4,4,4,5,9,9,10,11};
    int n = sizeof(arr) / sizeof(arr[0]);
    int ind = upper_bound(arr , arr+n ,4) - arr;
    cout << ind;

}