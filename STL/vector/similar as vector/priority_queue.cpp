#include<bits/stdc++.h>
using namespace std;
int main(){
    priority_queue<int> pq;
    pq.emplace(8);
    pq.emplace(6);
    pq.emplace(4);
    pq.emplace(10);
    // cout << pq.top();
    pq.pop();
    cout << pq.top();
}
