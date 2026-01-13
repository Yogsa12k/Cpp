#include<bits/stdc++.h>
using namespace std;
void isalreadysorted(int arr[] , int n){
    int sort = 0;
    for(int i = 0; i<n-1; i++)
    {
        for(int j = 0; j<n-i-1; j++){
            if(arr[j] > arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
                sort = 1;
                break;
            }
        }
    }
    if(sort == 0) cout << "Array is already sorted";
}
int main(){
    int n;
    cout << "Enter the length of array";
    cin >> n;
    int arr[n];
    cout << "Enter" << n << "Elements";
    for(int i = 0; i<n; i++) cin >>  arr[i];
    isalreadysorted(arr,n);
    

}