#include<bits/stdc++.h>
using namespace std;

void RecursiveInsertion(int arr[], int n , int last){
    if(n == 1) return;
    for(int i = last; i>last-n+1; i--){
        if(arr[i] < arr[i-1]){
            swap(arr[i] , arr[i-1]);
        }
    }
    RecursiveInsertion(arr,--n,last);
}

int main(){
    int n;
    cout << "enter the length of array\n";
    cin >> n;
    cout << "Enter " << n << " Elements\n";
    int arr[n];
    for(int i = 0; i<n; i++)  cin >> arr[i];
    
    int last = n-1;

    RecursiveInsertion(arr,n,last);

    for(int j = 0; j<n; j++) cout << arr[j] << " ";
    return 0;
}