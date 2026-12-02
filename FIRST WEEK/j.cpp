#include<iostream>
using namespace std;

int main()
{
        int n;
        cin >> n;
        string s;
        cin>>s;
        int p =0;
        for(int i=1; i<n; i++)
        {
          if(s[i]==s[i-1])
            p++;
        }
        cout<<p;
}
