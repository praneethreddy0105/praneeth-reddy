#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int m;
    cin >>m;
    for(int i=0;i<m;i++)
    {
        int y;
        cin >> y;
        int cnt = 0;
        vector<int> v(y);
        for(auto &m:v)
        cin >> m;
        sort(v.begin(),v.end());
        for(int i=0;i<y-1;i+=2){
            cnt=max(cnt,(v[i+1] - v[i]));
        }
        cout << cnt << endl;
    }
}