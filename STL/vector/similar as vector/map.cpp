#include<bits/stdc++.h>
using namespace std;
int main(){
    map<int, int> mp;
    
mp[0] = 10;
    mp[1] = 4;
    mp.emplace(3,7);
    mp.insert({2,9});
    mp.insert({4,8});


    auto m = mp.lower_bound(7);
    cout << m -> first;
for(auto i = 0; i <= 4; i++){
  // cout << mp[i];
}
// cout << mp[1];
    /* those elements stored like this

      key , value
    {  1  ,   4 }
    {  2  ,   9 }  
    {  3  ,   7 }
    */


    // for(int i = 1; i<=3; i++){
    //     cout << mp[i] << " ";
    // }

    for(auto i : mp){
        // cout << i.first << "," << i.second <<"\t";
    }
    // cout << mp[6]; // prints 0 bcs the key 6 is not present
    
    auto meu = mp.find(2);
    // cout << meu -> second;
}
