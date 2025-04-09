//FIND THE LARGEST NUMBER SMALLER THEN X IN A SORTED ARRAY. IF NO NUMBER EXISTS PRINT -1;


#include<iostream>
using namespace std;
int main(){
    int arr[] = {1,4,5,9,10,11};
    int n = sizeof(arr) / sizeof(arr[0]);
    int X = 9;
    int ind = lower_bound(arr,arr+n,X) - arr;
    ind--;

    if(ind >= 0)
    cout << arr[ind];
    else
    cout << -1;
}
