#include<bits/stdc++.h>
using namespace std;
int main(){

    vector<int> v(5);
    v[0] = 90;
    v[1] = 34;
    v[2] = 56;
    v[3] = 32;
    v[4] = 89;
    //90 56 32 
    v.erase(v.begin());
    v.erase(v.begin() + 3);

    // v.erase(v.begin() + 1, v.begin() + 3);
    for(auto y = v.begin(); y != v.end(); y++ ){
        cout << *(y) << " ";
    }
}
