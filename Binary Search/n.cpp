#include <bits/stdc++.h>
using namespace std;
#define ll long long int
void solve(){
    ll n;cin>>n;
    vector<pair<ll , ll>> v(n);
    for(ll i=0;i<n;i++){
        cin>>v[i].first;
        v[i].second=i+1;
    }
    sort(v.begin() ,v.end());
    vector<ll> pre(n);
    pre[0] = v[0].first;
    for(ll i=1;i<n;i++){
        pre[i] = pre[i-1] + v[i].first;
    }
        vector<ll> w;

        
        w.push_back(v[n-1].second);
        for(ll i=n-2;i>=0;i--){
            if(pre[i]>=v[i+1].first)
                w.push_back(v[i].second);
            else
                break;
        }

    sort(w.begin() , w.end());
        cout<<w.size()<<endl;

    for(ll i = 0;i< w.size() ; i++ ){
        cout<< w[i] <<" ";
    }
    cout<<endl;
}


int main() {
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}