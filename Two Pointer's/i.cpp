#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main() 
{
    ll t;
    cin >> t;
    while(t--){
    int m,n;
    cin >> m >> n;
    vector<int> v(m);
    vector<int> b(n);
    for(int i=0;i<m;i++){
        cin >> v[i];
    }
    for(int i=0;i<n;i++){
        cin >> b[i];
    }
    sort(v.begin(),v.end());
    sort(b.begin(),b.end());
    ll i=0,j=m-1;
    ll x=0;
    ll y=n-1;
    ll cnt=0;
    while(i<=j){
        if(abs(v[i]-b[y])>abs(v[j]-b[x])){
            cnt+=abs(v[i]-b[y]);
            i++;
            y--;

        }
        else{
            cnt+=abs(v[j]-b[x]);
            x++;
            j--;
        }
      }
      cout<<cnt<<endl;
      
  }
}