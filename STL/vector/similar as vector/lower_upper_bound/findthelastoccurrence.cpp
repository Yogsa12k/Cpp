// FIND THE LAST OCCURRENCE OF A X IN A SORTED ARRAY. IF IT DOES NOT EXISTS PRINT -1

#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int arr[] = {1,4,4,4,4,5,9,9,10,11};
    int n = sizeof(arr) / sizeof(arr[0]);
    int X = 4;
    int ind = upper_bound(arr,arr+n,X) - arr;
    ind--;

    if(ind >= 0 && arr[ind] == X)
    cout << ind;
    else
    cout << -1;
}
