#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int t;
    cin>>t;
    while(t--){
        int x,y;
        cin >> x >> y;
        string s;
        cin >> s;
        int count=0;
        for (int i = 0; i < y; i++) {
            if(s[i]=='W')
            count++;
        }
        int cnt=count;
        for (int i = y; i < x; i++) {
            if(s[i]=='W')count++;
            if(s[i-y]=='W')count--;
            cnt=min(cnt,count);
        }
        cout << cnt << endl;
    }
}