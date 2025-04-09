#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v(2,10); //{10,10}

    // v.insert(v.begin(),30); {30,10,10}
    // v.insert(v.begin() + 1 ,50); {10 , 50 , 10}
    // v.insert(v.begin() + 1, 2,69); {10 , 69 , 69 , 10}
    

    for(auto i = v.begin(); i != v.end(); i++){
        cout << *(i) << endl;
    }

}