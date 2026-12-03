#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int n;
    cin >> n;
    for(int i=0;i<n;i++){
        vector<int> v(3);
        for(int i=0;i<3;i++)
        {
        cin >> v[i];
        }
         sort(v.begin(),v.end());
            int y = v[1] - v[0];
            int x = v[2] - v[1];
            int a = min(x,y);
            cout << a << endl;

    }
    }
    