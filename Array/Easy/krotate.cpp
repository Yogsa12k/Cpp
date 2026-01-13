#include<bits/stdc++.h>
using namespace std;
void krotate(int arr[] , int n , int d){
    d = d % n;
    int temp[d];
    for(int i = 0; i<d; i++){
        temp[i] = arr[i];
    }
    for(int i = d; i<n; i++){
        arr[i-d] = arr[i];
    }
    int j = 0;
    for(int i = n-d; i<n; i++){
        arr[i] = temp[j];
        j++; 
    }

}
int main(){
    int n;
    cout << "ENTER LENGTH OF ARRAY" <<endl;
    cin >> n;
    int d;
    cout << "Enter D" << endl;
    cin >> d;
    int arr[n];
    cout << "Enter" << n << "Elements" << endl;
    for(int i = 0; i<n; i++) cin >> arr[i];
    krotate(arr,n,d);
    for(int i = 0; i<n; i++) cout << arr[i] << " ";

}