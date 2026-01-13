#include<iostream>
using namespace std;

int main(){
    int arr[] = {1,2,3,2,3,1,1,3,3};
    int n = sizeof(arr) / sizeof(arr[0]);
    int hash[4] ={0};
    
    for(int i = 0; i<n; i++){
        hash[arr[i]] += 1;
    }
    cout << "enter number of queries";
    int queries;
    cin >> queries;
    while(queries--){
        int number;
        cin >> number;
        cout << hash[number] << endl;
        cout << endl;
    }
    int max2;
    int max = hash[0];
    for(int i = 0; i<4; i++){
        if(hash[i] > max){
            max = hash[i];
            max2 = i;
        }
    }
    cout << "maximum time repeated element is " << max2; // print the element that is maximum time repeated;
}