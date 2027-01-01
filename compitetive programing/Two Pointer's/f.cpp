#include<bits/stdc++.h> 
using namespace std;
void solve()
{
    int n;
    cin >> n;
    vector<int> v(n);
    for(int i=0;i<n;i++){
        cin >> v[i];
    }
    int as=0;
    vector<int>pre(n);
    vector<int>suf(n);
    pre[0] = v[0];
    for(int i=0;i<n;i++)
    pre[i]=pre[i-1]+v[i];

    suf[n-1]=v[n-1];
    for(int i=n-2;i>=0;i--)
    suf[i]=suf[i+1]+v[i];

    int y=0,j=n-1;
    while(y<j)
    {
        if(pre[y]>suf[j])
        {
           j--;
        }
        else if (pre[y]<suf[j])
        {
            y++;
        }
        else
        {
            as = max(as,((n-j) + y + 1));
            y++;
            j--;
        }
    }
    cout << as << endl;
}
int main()
{
      int t;
      cin >>t;
      while(t--){
        solve();
      }
}