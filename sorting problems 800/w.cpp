#include <bits/stdc++.h>
using namespace std;

int main() 
{
      int x;cin >> x;
    while(x--)
    {
        int k;
        cin >> k;
        string c,d;cin >> c;

        set<char> s;
        for (int i = 0; i < k; i++) 
        s.insert(c[i]);
      
        for (auto & f : s) 
             d.push_back(f);

         map<char, char> m;
         for (int i = 0; i < d.size(); i++) 
         {
                m[d[i]]=d[d.size()-1-i];
         }    
            string g;
            for (int i = 0; i < c.size(); i++) {
                g.push_back(m[c[i]]);
                cout << g[i];
            }
            cout << endl;
    }
}