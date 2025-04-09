#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> v(5);
    cout << "enter vector elements";
    for (int i = 0; i < 5; i++)
    {
        cin >> v[i];
    }

    // 1.We can print vector with simple for loop bcs we know the indexes
    /*
    for(int i=0; i <5; i++)
    {
    cout << v[i] << " ";
    }
     */

    // 2.Another way of printing vector if we don't know indexes
    // by writing auto we don't need to specify the date type
    //  instead of writing | vector<int>::iterator | we write only | auto |
    /*
     for(auto y= v.begin(); y != v.end();  y++)
     {
        cout << *(y) << " ";
     }
    */

    //3. printing vector using for each loop
    for (auto iti : v)
    {
        cout << iti << " ";
    }
    
}
