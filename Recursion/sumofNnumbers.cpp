#include<iostream>
using namespace std;
int sum = 0;
int rec(int one,int n){

    if(one > n)return 0;

    else{
        sum += one;
        rec(one+1,n);
    }
return sum;     

}
int main(){
    int val = rec(1,10);
    cout << val;
}