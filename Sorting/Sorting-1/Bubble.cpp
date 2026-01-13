// #include<iostream>
// using namespace std;
// void bubble(int arr[],int n){

//     for(int i = 0; i<n-1; i++){
//         int max = 0;
//         for(int j = 0; j<n-i; j++){
//             if(arr[j] > arr[max]){
//                 max = j;
//             }
//         }
//         int temp = arr[n-i-1];
//         arr[n-i-1] = arr[max];
//         arr[max] = temp;
//     }
// }
// int main(){
//     int n;
//     cin >> n;
//     int arr[n];
//     cout << "Enter Array Elements " << endl;
//     for(int i = 0; i<n; i++)
//     {
//         cin >> arr[i];
//     }
//     bubble(arr,n);
//     cout << "Sorted array\n";
//     for(int i = 0; i<n; i++)
//     {
//         cout << arr[i] << " ";
//     } 
// }

#include<iostream>
using namespace std;
void bubble(int arr[] , int n){
    for(int i = 0; i<n-1; i++){
        int didswap = 0;
        for(int j = 0; j<n-i-1; j++)
        {
            if(arr[j] > arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
                didswap = 1;
            }
        }
        if(didswap == 0){ 
            break; // if no swap will done we'll break the loop no need to check for other elements it mean array is in ascending order
        }
    }
}

int main(){
    int n;
    cin >> n;
    int arr[n];
    for(int i = 0; i<n; i++){
        cin >> arr[i];
    }
    bubble(arr,n);
    for(int i = 0; i<n; i++){
        cout << arr[i] << " ";
    }
}