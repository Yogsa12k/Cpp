#include<iostream>
using namespace std;

int main(){
    string str = "abcdecdaf";
    int n = str.size();

    int hash[26] ={0};
    for(int i = 0; i<n; i++){
        hash[str[i] - 'a']++;
    }

    int queries;
    cin >> queries;
    while(queries--){
        char ch;
        cin >> ch;
        cout << hash[ch - 'a'] << endl;
        cout << endl;
    }
}