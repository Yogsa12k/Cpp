// OPTIMIZED SOLUTION

#include<bits/stdc++.h>
using namespace std;
int remove(int arr[] , int n){
    int j = -1; // if no zero present in array we'll return -1;
    for(int i = 0; i<n; i++){
        if(arr[i] == 0){
            j = i;
            break;
        }
    }
    if(j == -1) return -1;
    for(int i = j+1; i<n; i++){
        if(arr[i] != 0)
        {
            swap(arr[i] , arr[j]);
            j++;
        }
    }
}
int main(){
    int n;
    cin >> n;
    int arr[n];
    for(int i = 0; i<n; i++) cin >> arr[i];
    remove(arr,n);
    for(int i = 0; i<n; i++){
        cout << arr[i] << " ";
    }
}


// THIS IS BRUTE FORCE SOLUTION

// #include<bits/stdc++.h>
// using namespace std;
// void removeZeros(int arr[] , int n){
//     vector<int> temp;
//     int j = 0;
//     for(int i = 0; i<n; i++)
//     {
//         if(arr[i] != 0) 
//         {
//             temp.push_back(arr[i]); // taken all the non zero elements
//         }
//     }
    
//     int SI = temp.size();
//     cout << "si = " << SI << endl;
//     for(int i = 0; i<SI; i++) arr[i] = temp[i];
//     for(int i = SI; i<n; i++) arr[i] = 0;
// }
// int main(){
//     int n;
//     cin >> n;
//     int arr[n];
//     for(int i = 0; i<n; i++) cin >> arr[i];
//     removeZeros(arr,n);
//     for(int i = 0; i<n; i++) cout << arr[i] << " ";
// }