// FIND THE FIRST OCCURRENCE OF A X IN A SORTED ARRAY. IF IT DOES NOT EXISTS PRINT -1

#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main(){
    int arr[]={1,4,4,4,4,5,9,9,10,11};
    int X = 4;
    int n;
    n = sizeof(arr) / sizeof(arr[0]);
    int ind = lower_bound(arr,arr+n,X) - arr;

    if(ind != n && arr[ind] == X){
        cout << ind;
    }
    else 
    cout << -1;
}
