                                                       // 1
// when array elements starts from one
#include<bits/stdc++.h>
using namespace std;
int miss(int arr[] , int n){
    sort(arr,arr+n);
    int i;
    for( i = 0; i<n-1; i++){
        if(i != arr[i]) return i;
    }

    return i;
}
int main(){
    int n;
    cout << "Enter length of array" << endl;
    cin >> n;
    int arr[n];
    cout << "Enter" << n-1 << "Elements\n";
    for(int i = 0; i<n-1; i++) cin >> arr[i];
    cout <<  "the missing elements is = " <<  miss(arr,n);
    return 0;
}


                                                          // 2
// when array elements start from 1 
// #include<bits/stdc++.h>
// using namespace std;
// int misss(int arr[] , int n){
//     int sumofn = n*(n+1)/2;
//     int sumofele = 0;
//     for(int i = 0; i<n-1; i++){
//         sumofele+=arr[i];
//     }
//     return sumofn - sumofele;
// }
//  int main(){
//     int n;
//     cout << "Enter length of array" << endl;
//     cin >> n;
//     int arr[n];
//     cout << "Enter" << n << "Elements\n";
//     for(int i = 0; i<n-1; i++) cin >> arr[i];
//     cout <<  "the missing elements is = " <<  misss(arr,n);
//  }

                                                          // 3
// when array elements start from zero
// #include<bits/stdc++.h>
// using namespace std;
// int misss(int arr[] , int n){
//     int nminusone = n-1;
//     int sumofn = nminusone*(nminusone+1)/2;
//     int sumofele = 0;
//     for(int i = 0; i<n-1; i++){
//         sumofele+=arr[i];
//     }
//     return sumofn - sumofele;
// }
//  int main(){
//     int n;
//     cout << "Enter length of array" << endl;
//     cin >> n;
//     int arr[n-1];
//     cout << "Enter" << n << "Elements\n";
//     for(int i = 0; i<n-1; i++) cin >> arr[i];
//     cout <<  "the missing elements is = " <<  misss(arr,n);
//  }