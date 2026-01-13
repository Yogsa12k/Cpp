#include<iostream>
using namespace std;

void print(int i,int n){
    if(i > n) return;
    else{
     print(i+1,n);
     cout << i << endl;  
    }
}

int main(){
    print(1,3);
}