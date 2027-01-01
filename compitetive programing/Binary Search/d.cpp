#include <bits/stdc++.h>
using namespace std;
#define ll long long int 

bool check(ll k,ll h,const vector<ll>&v)
{
    ll s=k;
    int nh = v.size();
    for(ll i=0;i<nh - 1;i++)
    {
       s+=min(k,v[i+1] - v[i]);
    }
        return (s>=h);
}

ll bs( ll k, ll h,vector<ll>&v)
{
    ll l=1,r=h;
    while(l < r){
    ll mid = (l + (r-l)/2) ;
    if(check(mid,h,v))
        r=mid;
    else
        l=mid+1;
    }
    return l;
}
void answer()
{
    ll h,k;
    cin >> h >> k;

    vector<ll>v(h);
    for(int i=0;i<h;i++) cin >> v[i];

    ll ans = bs(h,k,v);
    cout << ans <<endl;
}
int main()
{
    ll t;cin >> t;
    while(t--)
    {
        answer();
    }
}