// similar as set the only difference is it stores duplicates also
#include<iostream>
#include<set>
using namespace std;
int main()
{
    multiset<int> ml;
    ml.emplace(1);
    ml.emplace(1);
    ml.emplace(1);
    ml.insert(2);
    
    //if i erase 1 it will erase 1 in our set
    // ml.erase(1); // it will erase all 1 exists in set

    ml.erase(ml.find(1));
     

    for(auto a = ml.begin(); a != ml.end(); a++){
        cout << *(a) << " ";
    }
    
}
