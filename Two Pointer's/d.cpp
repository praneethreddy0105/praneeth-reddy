#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int t;
    cin>>t;
    while(t--){
        int n;
        char b;
        cin>>n>>b;
        string s;
        cin>>s;
        int ans = 0;
        int sum = 0;
        s = s+s;
        for(int i=0;i<s.size();i++){
            int j  = i;
                if(s[i] == b){
                    while(s[j] != 'g' && j < s.size()){
                        sum++;
                        j++;
                    }
                }
                i = j;
                ans = max(ans , sum);
                sum = 0;
        }
        cout<<ans<<endl;
    }
}