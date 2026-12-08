#include <bits/stdc++.h>
using namespace std;
#define ll long long 

int main()
{
    ll u;
    cin >> u;
    while(u--){
        ll m,n,t;
        cin >> m >> n >> t;
        vector<ll> v(m);
        for(ll i=0;i<m;i++)
        {
            cin >> v[i];
        }
        ll ct=0,sm=0;
        for(ll i=0;i<m;i++)
        {
            if(v[i]<=t) 
            {
            ct++;
        }
            else
            {
                if(ct>=n)
                {
                    sm= sm+(((ct-n+1)*(ct-n+2))/2);
                }
                ct=0;
            }
        }
            if(ct>=n)
            {
                sm=sm+(((ct-n+1)*(ct-n+2))/2);
            }
            cout << sm << endl;
        }
    }