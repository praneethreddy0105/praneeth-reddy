#include <bits/stdc++.h>
using namespace std;

#define ll long long int

bool check(ll mid,ll n, ll h,vector<ll> &a,vector<ll> &c)
{
    unsigned cnt = 0;
    for(ll i=0;i<n;i++){
        if((mid) %( c[i] )== 0)
            cnt = cnt + (((mid/c[i]))*a[i]);
        else
            cnt+=(((mid/c[i])+1)*a[i]);
    }
    return (cnt >= h);
}

ll bs(ll n, ll h,vector<ll> &a,vector<ll> &c){
    ll l = 1,r= 4e10;
    while(l < r){
        ll mid = l + (r-l)/2;
        if(check(mid,n,h,a,c))
            r = mid;
        else
            l = mid + 1;
    }
    return l;
}
void solve(){
    ll h,n;
    cin>>h>>n;
    vector<ll> a(n),c(n);
    for(ll i=0;i<n;i++){
        cin>>a[i];
    }
    for(ll i=0;i<n;i++){
        cin>>c[i];
    }
    cout<<bs(n,h,a,c)<<endl;
}


int main() {
    ll t;
    cin>>t;
    while(t--){
        solve();
    }
}