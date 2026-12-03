#include <bits/stdc++.h>
using namespace std;

int main() {
    int v;
    cin >> v;
    vector<int> p,m,s;
        for(int i=0;i<v;i++){
            int t;
            cin>>t;
            if(t==1)p.push_back(i);
            else if(t==2)m.push_back(i);
            else if(t==3)s.push_back(i);

        }
        int w=min({p.size(),m.size(),s.size()});

        cout<<w<<endl;

        for(int i=0;i<w;i++)
        {
            cout<<p[i]+1<<" "<<m[i]+1<<" "<<s[i]+1<<endl;
        }
}