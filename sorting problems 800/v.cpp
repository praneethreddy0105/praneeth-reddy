#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int m;
    cin >> m;
    for(int i=0;i<m;i++)
    {
        int h;
        cin >> h;
        vector<int> v(h);
        for(int i=0;i<h;i++)
        cin >> v[i];
        sort(v.begin(),v.end());
          int c=0;
          c+=v[h-1]-v[0];
            cout << c << endl;
     } 
}