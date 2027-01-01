#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int m;
    cin >> m;
    for(int i=0;i<m;i++)
    {
        int f;
        cin>>f;
        vector<int> v(f);
    for(int i=0;i<f;i++)
    {
        cin >> v[i];
        }
        sort(v.begin(),v.end());
        int d=0;
    for(int i=0;i<f/2;i++)
        d = d+v[f-1-i] - v[i];
        cout << d<< endl;
    } 

}