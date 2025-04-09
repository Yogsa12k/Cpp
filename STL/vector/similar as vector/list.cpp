#include<bits/stdc++.h>
using namespace std;
int main(){
    list <int> i;
    // i.push_back(4);
    // i.emplace_back(6);
    
    // i.push_front(7);
    // i.push_front(5);
    
    // // printing them using loop
    // for(auto a = i.begin(); a != i.end(); a++){
    //     cout << *(a) << " ";
    // }



// IF WE WANT TO TAKE LIST ELEMENTS FROM USER THEN WE DO >

    int n,value; // n for the number of elements of list
    cout << "enter a number";
    cin >> n;
    cout << "enter" << n << "elements";
    for(int a = 0; a<n; a++){
        cin >> value; // it store a single value
        i.push_front(value); // value goes to list
    }

cout <<"you entered";
 for(auto a = i.begin(); a != i.end(); a++){
    cout << *(a) << " ";
 }
}