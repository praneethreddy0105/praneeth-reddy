#include <bits/stdc++.h>
using namespace std;
#define ll long long int 

bool check(ll mid,vector<ll>&v,ll k)
{
    ll s=0;
    for(ll i=0;i<v.size();i++)
    {
        if(v[i] < mid) 
            s+=abs(v[i]-mid);
    }
    if(s > k)
        return true;
    else
        return false;
}

ll bs(vector<ll>&v , ll k)
{
    ll l=0,r=INT_MAX;
    while(l < r){
    ll mid = (l + (r-l)/2) ;
    if(check(mid,v,k))
        r=mid;
    else
        l=mid+1;
    }
    return l-1;
}
void solve()
{
    ll n,k;
    cin >> n >> k;

    vector<ll>v(n);
    for(int i=0;i<n;i++) cin >> v[i];
    ll cnt = bs(v,k);
    cout << cnt << endl;
}
int main()
{
    ll t;cin >> t;
    while(t--)
    {
        solve();
    }
}