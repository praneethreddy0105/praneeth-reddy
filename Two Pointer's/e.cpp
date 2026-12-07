#include <bits/stdc++.h>
using namespace std;
int main()
{
    int u;
    cin >> u;
    while(u--)
    {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    vector<int> c;
    c.push_back(a[0]);
    for (int i = 1; i < n; i++)
    {
        if (a[i]!=a[i - 1])
        {
            c.push_back(a[i]);
        }
    }
    int k = c.size();
    if (k == 1)
    {
      cout << "YES" << endl;
    } 
    else{
    int cnt = 0;
    for (int i = 0; i < k; i++){
        if (i == 0){
            if (c[i] < c[i + 1]){
                cnt++;
            }
        } 
        else if (i == k - 1){
          if (c[i - 1] > c[i]){
            cnt++;
          }
        } 
        else {
        if (c[i - 1] > c[i] && c[i] < c[i + 1]){
            cnt++;
        }
        }
    }
    if (cnt == 1){
    cout << "YES" << endl;
    } 
    else {
    cout << "NO" << endl;
    }
    }
}
}