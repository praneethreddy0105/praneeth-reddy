#include <bits/stdc++.h>
using namespace std;
#define ll long long int

bool check(ll x, vector<ll>&a, vector<ll>&b, ll n){
    ll asum=0, bsum=0;
    ll m = ((n+x)-((n+x)/4));
    asum=(min(x,m)*100)+a[(max(0LL,m-x))];
    bsum=b[min(m,n)];
    return (asum >= bsum);
}

ll bs(vector<ll> &a,vector<ll> &b,ll n){
    ll l=0,r=1e9;
    while(l < r){
    ll mid = (l + ((r-l)/2)) ;
    if(check(mid,a,b,n))
        r=mid;
    else
        l=mid+1;
    }
    return l;
}

int main()
{
    ll t;cin >> t;
    while(t--)
    {
        ll n;cin >> n;
        vector<ll>a(n);
        vector<ll>b(n);
        vector<ll>apre(n+1);
        vector<ll>bpre(n+1);
        for(int i=0;i<n;i++) cin >> a[i];
        for(int i=0;i<n;i++) cin >> b[i];
        sort(a.begin(),a.end(),greater<int>());
        sort(b.begin(),b.end(),greater<int>());
        apre[0]=0;

        bpre[0]=0;
        for(int i=0;i<n;i++){
            apre[i+1]=apre[i]+a[i];
            bpre[i+1]=bpre[i]+b[i];
        }
        
        ll ans = bs(apre,bpre,n);
        cout << ans << endl;
    }
}