#include<bits/stdc++.h>
using namespace std;
int main(){
    int arr[] = {2,1,4,3,5};
    int n = sizeof(arr) / sizeof(arr[0]);
int temp;
    for(int i = 0; i<n; i++)
    {
        for(int j = i+1; j<n; j++)
        {
            if(arr[i] < arr[j]){
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }

cout << "Sorted array is" << endl;
for(int i = 0; i<n; i++)
{
    cout << arr[i];
}


}