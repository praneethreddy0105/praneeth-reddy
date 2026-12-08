#include <bits/stdc++.h>
using namespace std;
#define ll long long
bool pal(vector<int>&a,ll x){
ll l=0,r=a.size()-1;
while(l<r)
{
    if(a[l] == x)
    {
        l++;
    }
    else if(a[r] == x){
        r--;
    }
    else if(a[l]!= a[r]){
        return false;
    }
    else
    {
        l++;
        r--;
    }
  }
    return true;
}
int main()
{
    int m;
    cin >> m;
    while(m--){
    int n;
    cin >> n;
    vector<int> a(n);
    for(int i=0;i<n;i++)
    {
        cin >> a[i];
    }
        ll l=0,r=n-1;
        while(l<r && a[l] == a[r]){
            l++;
            r--;
        }
        if(l>=r || pal(a,a[l]) || pal(a,a[r])){
            cout << "YES" << endl;
        }
        else{
            cout << "NO" << endl;
        }
    }
}