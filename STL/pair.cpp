#include<bits/stdc++.h>
using namespace std;
int main(){

    pair<int, string> yk = {2,"yogesh"}; // simple pair
    cout << yk.first <<yk.second; // printed those two values


    // if we want to store three values we use > nested properties of pair
    // pair< int,pair<int,int > > ob={2,{4,5}};
    // cout << ob.first << ob.second.first << ob.second.second;

    // pair < int, pair< string,  pair < float ,char >  > > ob = { 1, { "yogesh" , {3.4,'s'} } };
    // cout << ob.first << ob.second.first <<ob.second.second.first << ob.second.second.second;

    // pair < int, pair < string ,  pair < float , pair <int , string > > > >  ob = {1,{"yogesh" ,{4.4,{12,"YK"}}}}; //access five elements using pair
    // cout << ob.first << ob.second.first << ob.second.second.first << ob.second.second.second.first << ob.second.second.second.second;


}