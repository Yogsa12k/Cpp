#include<bits/stdc++.h>
using namespace std;
int main(){
    queue <int> a;
    a.push(1);
    a.push(2);
    a.push(3);
    a.push(4);
    a.back() += 5;
    a.pop();
    cout << a.front();
    // cout << a.back();
    
}