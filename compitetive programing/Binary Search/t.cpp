#include <bits/stdc++.h>
using namespace std;
#define ll long long
bool check(ll k,ll n,ll c,ll d,vector<ll>&a){
    ll cycle = k+1;
    ll full_cycle = d/cycle;
    ll rem_cycle = d%cycle;
    ll sum1 = 0;
    for(int i=0;i<min((ll)n,cycle);i++){
        sum1+=a[i];
    }
    ll sum2 = 0;
    for(int i=0;i<min((ll)n,rem_cycle);i++){
        sum2+=a[i];
    }
    ll total = full_cycle*sum1+sum2;
    return total < c;
}

    ll bs(ll c,ll n,ll d,vector<ll>&a){
        ll l=0,r=d;
    while(l < r){
            int mid = l+(r-l)/2;
            if(check(mid+1,c,n,d,a))
            {
                r = mid;
            }
            else
            {
                l =mid + 1;
            }
        }
        return l;
    }
    void solve()
    {
        ll n;
        ll c,d;
        cin >> n >> c >> d;
        vector<ll>v(n);
        for(int i=0;i<n;i++)
        {
            cin >> v[i];
        } 
        sort(v.rbegin(),v.rend());
        ll sum3=0;
        for(int i=0;i<min((ll)n,d);i++){
            sum3+=v[i];
        }
        if(v[0]*d<c)
        {
            cout << "Impossible" << endl;
        }
        else if(sum3>=c)
        {
            cout << "Infinity" << endl;
        }
        else
            cout << bs(n,c,d,v) << endl;
    }

int main() 
{
    int t;
    cin >> t;
    for(int i=0;i<t;i++)
    {
        solve();
    } 
}