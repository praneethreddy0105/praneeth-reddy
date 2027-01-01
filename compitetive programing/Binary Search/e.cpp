#include <bits/stdc++.h>
using namespace std;
#define ll long long int 
bool check(ll  mid, ll n , ll k){
    return (mid-mid/n) >= k;
}

ll bs(ll n,ll k){
    ll l = 1;
    ll r = 2*k;
    while(l < r){
        ll mid = (l +(r-l)/2);
        if(check(mid,n,k))
        {
            r = mid;
        }
        else
        {
            l = mid + 1;
        }
    }
    return l;
}
int main() 
{
    ll t;
    cin>>t;
    while(t--){
        ll n,k;
        cin>>n>>k;
        cout << bs(n,k) <<endl;
    }
}