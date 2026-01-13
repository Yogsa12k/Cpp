#include<bits/stdc++.h>
using namespace std;
int main(){
    string str = "abcdefcna";
    int n = str.size();

    map < int , int > mp;
    for(int i = 0; i<n; i++)
    {
        mp[str[i]]++;
    }

    for(auto i : mp)
    {
        cout << i.first << "-> " << i.second << endl;
    }
    int queries;
    cin >> queries;
    while(queries--)
    {
        char ch;
        cin >> ch;
        cout << mp[ch] << endl;
    }
}