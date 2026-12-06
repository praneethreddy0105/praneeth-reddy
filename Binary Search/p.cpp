#include <bits/stdc++.h>
using namespace std;
#define ll long long int

bool can(ll m,ll n,ll s,vector<ll>&v){
    if(m==n+1)return false;
    vector<ll> ss;ll c=0;
    for(ll i=0;i<n;i++)
        ss.push_back(v[i]+((i+1)*m));
    sort(ss.begin(),ss.end());
    for(ll i=0;i<m;i++) c+=ss[i];
    return(c>s);
}

ll bs(ll n,ll s,vector<ll>&v){
    ll l=0;ll r=n+1;
    while(l<r){
        ll m=l+(r-l)/2;
        if(can(m,n,s,v))r=m;
        else l=m+1;
    }
    return l-1;
}

void solve() {
    ll n,s;
    cin>>n>>s;
    vector<ll>v;
    for(ll i=0;i<n;i++){
        ll k;cin>>k;
        v.push_back(k);
    }
    ll k=bs(n,s,v);
    vector<ll> ss;ll c=0;
    for(ll i=0;i<n;i++)
        ss.push_back(v[i]+((i+1)*k));
    sort(ss.begin(),ss.end());
    for(ll i=0;i<k;i++) c+=ss[i];
    cout<<k<<" "<<c<<endl;
}
int main()
{
    solve();
}