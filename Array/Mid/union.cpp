// with passing vector

// #include<bits/stdc++.h>
// using namespace std;

// set<int> un(vector<int> &arr1 , vector<int> &arr2){
//     int i = 0; 
//     int j = 0;
      // int n1 = arr1.size();
      // int n2 = arr2.size();

//     set<int> vec;

//     while(i < n1 && j < n2){
    // if(arr1[i] <= arr2[j]){
    // if(vec.size() == 0 ||  vec.back() != arr1[i]) {
        // vec.push_back(arr1[i]);
//       }
//     i++;
//    }
//   else{
//      if(vec.size() == 0 || vec.back() != arr2[j]){
    //   vec.push_back(arr2[j]);
//      }
    // j++;
//       }     



//     while( j < n2) {
    // if(vec.back() != arr2[j]){
        //         vec.insert(arr2[j]);
        // }
        //     j++;
        //   }

        //     while( i < n1) {
                //if(vec.back() != arr1[i]){
                    // vec.insert(arr1[i]);
                //}
                    // i++;
        //     }
        
//     return vec;
// }

// int main(){
//     int n1;
//     int n2;
//     cin >> n1;
//     cin >> n2;
//    vector<int> arr1(n1);
//    vector<int> arr2(n2);
    
//     cout << "enter " << n1 << " Elements\n";
//     for(int i = 0; i<n1; i++) cin >> arr1[i];

//     cout << "Enter " << n2 << " Elements";
//     for(int i = 0; i<n2; i++) cin >> arr2[i];

//     set<int> res = un(arr1,arr2);
//     for(int i: res){
//         cout << i << " ";
//     }
    
// }


#include<iostream>
#include<vector>
using namespace std;

vector<int> vc(int a1[] , int a2[] ,int n1 , int n2){
    int i = 0;
    int j = 0;
    vector<int> v;
    while(i < n1 && j < n2){
        if(a1[i] <= a2[j]){
            if(v.size() == 0 || v.back() != a1[i]){
                v.push_back(a1[i]);
            }
            i++;
        }
        else{
            if(v.size() == 0 || v.back() != a2[j]){
                v.push_back(a2[j]);
            }
            j++;
        }
    }

    while(j < n2){
        if(v.back() != a2[j]){
            v.push_back(a2[j]);
        }
        j++;
    }
    while(i < n1){
        if(v.back() != a1[i]){
            v.push_back(a1[i]);
        }
        i++;
    }
    return v;
    
}
int main(){
int n1;
int n2;
cout << "Enter the length of n1\n";
cin >> n1;
cout << "Enter the length of n2\n";
cin >> n2;

int a1[n1];
int a2[n2];

cout << "Enter n1 elements\n";
for(int i = 0; i<n1; i++) cin >> a1[i];
cout << "Enter n2 elements\n";
for(int j = 0; j<n2; j++) cin >> a2[j];
vector<int> ans = vc(a1,a2,n1,n2);
for(int a : ans){
    cout << a  << " ";
}

}
