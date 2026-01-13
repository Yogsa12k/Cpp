#include<iostream>
using namespace std; 
void rev(int i , int arr[] , int n){
    if(i >= n/2) return;
    else{
        swap(arr[i] , arr[n - i - 1]);
        rev(i+1,arr,n);
    }
}
int main(){
    int arr[] = {1,2,3,2};
    int n = sizeof(arr) / sizeof(arr[0]);
    rev(0,arr,n);
    for(int i = 0; i<n; i++) cout << arr[i];
}