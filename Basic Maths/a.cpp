#include<bits/stdc++.h>
using namespace std;
int main()
{
    int c;
    cin >> c;
    int sq = sqrt(c);
    // cout << sq;
    vector<int> v;
    for (int i = 1; i <= sq; i++)
    {
        if (c % i == 0)
        {
            v.push_back(i);
        }
        if (c / i != i)
        {
            v.push_back(c / i);
        }
    }

sort(v.begin() , v.end());
for(auto it : v) cout << it << " ";

    // cout << "hello";
}