#include<iostream>
#include<map>
using namespace std;
int main(){

    multimap<int,int> mlp;
    
    mlp.insert({0,1});
    mlp.insert({0,2});
    mlp.insert({1,3});
    mlp.insert({2,4});

for(auto it = mlp.begin(); it != mlp.end(); it++){
    cout << "at" <<  it -> first << "index" << "the value is" << it-> second << endl;
}
    return 0;
}