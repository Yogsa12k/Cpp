#include<bits/stdc++.h>
using namespace std;
void insertion(int arr[], int n){
    for(int i = 0; i<n; i++)
    {
        int j = i;
        while(j > 0 && arr[j] < arr[j-1]){
            swap(arr[j],arr[j-1]);
            j--;
        }
    }
}
int main(){
    int n;
    cin >> n;
    int arr[n];
    cout << "Enter Array Elements " << endl;
    for(int i = 0; i<n; i++){
        cin >> arr[i];
    }
    insertion(arr,n);
    for(int i = 0; i<n; i++)
    {
        cout << arr[i] << " ";
    }
}