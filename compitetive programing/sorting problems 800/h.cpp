#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int n;
    cin >> n;
    for(int i=0;i<n;i++){
        int g;
        cin >> g;
        vector<int> v(g);
        for(int i=0;i<g;i++)
        cin>>v[i];

        if(v[0]==1)
             cout << "YES" << endl;
        else
            cout << "NO"<< endl;
    }
}