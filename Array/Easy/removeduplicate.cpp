// BRUTE FORCE

#include<bits/stdc++.h>
using namespace std;
int removeD(int arr[] , int n){
    set < int> s;
    for(int i = 0; i<n; i++){
        s.insert(arr[i]);
    }
    
    int k = s.size();
    int j = 0;
    for(int a :s){
        arr[j++] = a;
    }
    return k; 
    }


int main(){
int n;
cout << "Enter the length of array\n";
cin >> n;
int arr[n];
cout << "Enter " << n << " Elements";
for(int i = 0; i<n; i++) cin >> arr[i];
int k = removeD(arr,n);
cout << "The array after removing duplicates";
for(int i = 0; i<k; i++) cout << arr[i] << " ";
return 0;
}
