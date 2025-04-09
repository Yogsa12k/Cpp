#include<iostream>
using namespace std;
void print1(int n){
    for(int i = 0; i<n; i++)
    {
        for(int j = 0; j <=i; j++)
        {
            cout << "* ";
        }
        cout << endl;
    }

    // reverse
    
    for( int a = n-1; a > 0; a--)
    {
        for(int j = 0; j < a; j++)
        {
            cout << "* ";
        }
        cout << endl;
    }
}

int main(){
int n;
cout << "enter number of rows";
cin >> n;
print1(n);
}


// STRIVER'S METHOD
// #include<iostream>
// using namespace std;
// void pattern(int n){
//     for(int i = 1; i <= n*2-1; i++)
//     {

//         int start = i;
//         if( i > n){
//             start = n*2-i;
//         }
        
//         for(int j = 1; j <= start; j++)
//         {
//             cout << "* ";
//         }
//         cout << endl;
//     }

// }
// int main(){
//     int n;
//     cout << "enter the number of rows";
//     cin >> n;

// pattern(n);
// }