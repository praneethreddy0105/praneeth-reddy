#include <bits/stdc++.h>
using namespace std;
#define ll long long int
bool check(ll h, vector<pair<ll,ll>>& v, vector<ll>& pre){
    auto yo = lower_bound(v.begin(),v.end(),make_pair(h,LLONG_MAX),greater<pair<ll,ll>>());
    ll Dt = 0,pt = 0,pos;
    if(yo != v.end())
        Dt = yo->first;
    pos = yo - v.begin();
    if(pos > 0)
        pt = pre[pos-1];
    ll finaltime = max(pt,Dt);

    return(finaltime <= h);
}

ll bs(vector<pair<ll,ll>>& v, vector<ll>& pre){
        ll l=1,r=1e9;
    while(l<r){
        ll mid = (l + (r-l)/2);
        if(check(mid , v , pre))
            r=mid;
        else
            l=mid+1;
    }
    return l;
}
void solve(){
    ll n;cin >> n;
    vector<pair<ll,ll>>v(n);
    for(ll i=0;i<n;i++) 
        cin >> v[i].first;
    for(ll i=0;i<n;i++) 
        cin >> v[i].second;

    sort(v.begin(), v.end(), greater<pair<ll,ll>>());

    vector<ll>pre(n);
    pre[0]=v[0].second;
    for(ll i=1;i<n;i++){
        pre[i] = pre[i - 1] + v[i].second;
    }
    cout << bs(v,pre) << endl;
}

int main(){
    ll t;cin >> t;
    while(t--)
    {
        solve();
    }
    return 0;
}