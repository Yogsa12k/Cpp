#include<bits/stdc++.h>
using namespace std;
int main(){
    set<int> st;
// store elements in sorted form
    st.insert(4);
    st.emplace(5);
    st.emplace(5); // do not store duplicates
    st.emplace(3);
    st.emplace(2);

    // for(auto i = st.begin(); i != st.end(); i++){
    //     cout << *(i) << " ";
    // }

    auto a = st.find(2);
    auto b = st.find(4);
    
    st.erase(a,b); // erase the elements between 1 and 4 // 2,3 both deleted
for(auto i = st.begin(); i != st.end(); i++){
    cout << *(i) << endl;
}



}