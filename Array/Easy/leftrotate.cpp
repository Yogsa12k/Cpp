#include<bits/stdc++.h>
using namespace std;
void leftR(int arr[] , int n){
    int first = arr[0];

  for(int i = 0; i<n; i++){
    if(i == n-1) arr[i] = first;
    else arr[i] = arr[i+1];
  }
  
}

int main(){
int n;
cout << "Enter the length of array";
cin >> n;
int arr[n];
cout << "Enter" << n << "Elements";
for(int i = 0; i<n; i++) cin >> arr[i];
leftR(arr,n);
for(int i = 0; i<n; i++) cout << arr[i] << " ";
}
