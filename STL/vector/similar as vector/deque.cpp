#include<bits/stdc++.h>
using namespace std;
int main(){
    deque<int> d;
    d.push_back(4);
    d.push_back(6);
    d.push_back(7);
    
    d.emplace_front(9);
    for(auto i = d.begin(); i != d.end(); i++){
        cout << *(i) << " ";
     }
}