// BRUTE FORCE APPROACH

#include<iostream>
#include<vector>
using namespace std;
vector <int> func(vector<int> &a1 , vector<int> &a2){
    int n1 = a1.size();
    int n2 = a2.size();
    int i = 0;
    int j = 0;
    int vis[n2] = {0};
    vector<int>temp;
    for(int i = 0; i<n1; i++){
        for(int j = 0; j<n2; j++){
            if(a1[i] == a2[j] && vis[j] == 0){
                temp.push_back(a1[i]);
                vis[j] = 1;
                break;
            }

            if(a2[j] > a1[i]) break;
        }
    }

    return temp;
}
int main(){
    int n1;
    int n2;
    cout << "enter length of n1\n";
    cin >> n1;
    cout << "enter length of n2\n";
    cin >> n2;
    vector<int>a1(n1);
    vector<int>a2(n2);

    cout << "Enter n1 elements\n";
    for(int i = 0; i<n1; i++) cin >> a1[i];
    cout << "Enter n2 elements\n";
    for(int i = 0; i<n2; i++) cin >> a2[i];
    vector<int>res = func(a1,a2);
    for(int i : res){
        cout << i << " ";
    }

}


// #include<iostream>
// #include<vector>
// using namespace std;
// vector <int> func(vector<int> &a1 , vector<int> &a2){
//     int n1 = a1.size();
//     int n2 = a2.size();
//     int i = 0;
//     int j = 0;
//     int vis[n2] = {0};
//     vector<int>temp;
    
    
//     return temp;
// }
// int main(){
//     int n1;
//     int n2;
//     cout << "enter length of n1\n";
//     cin >> n1;
//     cout << "enter length of n2\n";
//     cin >> n2;
//     vector<int>a1(n1);
//     vector<int>a2(n2);

//     cout << "Enter n1 elements\n";
//     for(int i = 0; i<n1; i++) cin >> a1[i];
//     cout << "Enter n2 elements\n";
//     for(int i = 0; i<n2; i++) cin >> a2[i];
//     vector<int>res = func(a1,a2);
//     for(int i : res){
//         cout << i << " ";
//     }

// }