#include<iostream>
using namespace std;
void pattern18(){

    for(int i = 0; i<5; i++)
    {
        for(char ch = 'E' - i; ch <= 'E'; ch++)
        {
            cout << ch << " ";
        }
        cout << endl;
    }
}
int main(){

pattern18();

}