#include <bits/stdc++.h>
using namespace std;
int main() 
{
    int t;
    cin>>t;
    while(t--)
    {
        string s;
        cin>>s;
        set<char> set;
        int cnt=0;
        for(int i=0; i<s.size(); i++){
            int j=i;
            while(j < s.size() && s[j]==s[i]){ 
                j++;
                cnt++;
            }
            i = j-1;
            if(cnt % 2 == 1){
                set.insert(s[i]);
                cnt = 0;
            }
        }
        for(auto & ans : set){
            cout<<ans;
        }
        cout<<endl;
    }
}  