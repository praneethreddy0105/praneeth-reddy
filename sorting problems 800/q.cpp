#include <bits/stdc++.h>
using namespace std;
int main() 
{
    int x;
    cin>>x;
    while(x--)
    {
        int a,p,c;
        cin>>a>>p>>c;
        vector<int> v(a);
        for (int i = 0; i < a; i++)
        {
            cin>>v[i];
        }
        int k=v[p-1];
        sort(v.begin(),v.end(),greater<int> ());
        int mm=v[c-1];
        int qq;
        if(c<a)
            qq=v[c];
        else
            qq=-1;
        if(mm>k)
            cout<<"NO"<<endl;
        else if(k == mm && mm == qq)
            cout<<"MAYBE"<<endl;
        else
            cout<<"YES"<<endl;
    }
}