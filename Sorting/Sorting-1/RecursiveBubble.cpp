#include<iostream>
using namespace std;
void func(int arr[],int n)
{
    if(n == 1) return;
    for(int i = 0; i<n-1; i++)
    {
        if(arr[i] > arr[i+1]){
            swap(arr[i] , arr[i+1]);
        }
    }
    func(arr,--n);
}


int main(){
    int n;
    cin >> n;
    int arr[n];
    for(int i = 0; i<n; i++){
        cin >> arr[i];
    }

func(arr,n);
cout << "Sorted array \n";
for(int j = 0; j<n; j++){
    cout << arr[j] << " ";
}
}