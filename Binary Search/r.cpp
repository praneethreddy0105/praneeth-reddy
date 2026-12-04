#include <bits/stdc++.h>
using namespace std;
#define ll long long int 
bool check(double mid,ll n,ll l,vector<ll>&a){
    double positon1=0.0,time1=mid,sp1=1.0;
    for (int i = 0; i < n; i++){
        double distance=a[i]-positon1;
        double rem=distance/sp1;
        if(time1>=rem){
            time1-=rem;
            positon1=a[i];
            sp1+=1.0;
        }
    else{
            positon1+=time1*sp1;
            time1=0.0;
            break;
        }
    }
    if(time1>0.0){
        positon1+=time1*sp1;
    }
    double positon2 = l, time2 = mid, sp2 = 1.0;
    for (int i = n-1;i >= 0; i--){
        double distance = positon2-a[i];
        double rem = distance /sp2;
        if(time2 >= rem)
        {
            time2-=rem;
            positon2 = a[i];
            sp2+=1.0;
        }
    else{
            positon2 -= time2*sp2;
            time2 = 0.0;
            break;
        }
    }
    if(time2 > 0.0){
        positon2-= time2*sp2;
    }
    return(positon1 >= positon2);
}
double bs(ll n,ll m,vector<ll>&a){
    double l=0.0,r=m;
    for (int i = 0;i < 100;i++){
        double mid=l+(r-l)/2;
        if(check(mid,n,m,a)){
            r=mid;
        }
    else{
            l=mid;
        }
    }
    return l;
}

void answer(){
        ll n, m;
        cin >> n >> m;
        vector<ll> a(n);
        for (int i = 0; i < n; i++) 
            cin>>a[i];
            cout<< fixed << setprecision(15) << bs(n,m,a) <<endl;
}

int main()
{
    ll t;
    cin>>t;
    while(t--)
    {
        answer();
    }
}