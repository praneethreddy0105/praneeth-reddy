#include <bits/stdc++.h>
using namespace std;

#define ll long long int

bool check(ll mid,int n,int k,string& s,vector<ll> &v){
    ll ops = 0;
    bool tf = false;
    for(ll i=0;i<n;i++){
        if(v[i] > mid){
            if(s[i] == 'R')
                tf = false;
            else{
                if(!tf){
                    ops++;
                    tf = true;
                }
            }
        }
    } 
    return (ops<=k);
}
int bs(int n,int k,string&s,vector<ll> & v){
    ll l = 0;
    ll r = 1e9;
    while(l < r){
        ll mid = l + (r-l)/2;
        if(check(mid , n , k , s, v)){
            r = mid;
        }
        else{
            l = mid + 1;
        }
    }
    return l;
}
void solve(){
    ll n,k;
    cin>>n>>k;
    string s;
    cin>>s;
    vector<ll> v(n);
    for(ll i=0;i<n;i++){
        cin>>v[i];
    }
    cout<< bs(n,k,s,v) <<endl;
}
int main() 
{
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}