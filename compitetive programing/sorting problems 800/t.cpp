#include<bits/stdc++.h>
using namespace std;

int main()
{
        int n;
        cin >> n;
    for(int i=0;i<n;i++){
        int m,a;
        cin >> m >> a;
        vector<int> v(m);
    for(int i=0;i<m;i++)
        {
             cin >> v[i];
        }
    sort(v.begin(),v.end());
         
        if(v[v.size()-1]<=a)
        {
            cout << "YES"<< endl;
        }
        else if(v[0]+v[1]<=a)
        {
            cout << "YES"<< endl;
        }
        else
        {
            cout<< "NO"<< endl;
        }
    }
}