#include<bits/stdc++.h>
using namespace std;
int main() 
{
    set<int> st;
    st.insert(1);
    st.emplace(2);
    st.emplace(3);
    st.emplace(5);
    st.emplace(4);

    auto it = st.find(4);
    
    
    for(auto i = st.begin(); i != st.end(); i++){
        cout << *(i);
    }
    st.erase(5); // five removed from set

    cout << endl;
    for(auto i = st.begin(); i != st.end(); i++){
        cout << *(i);
    }

    // count
    int c = st.count(9); // returns 1 if 9 exists in set else return 0
    cout << c;


}

