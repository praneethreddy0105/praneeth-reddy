#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int m;
    cin >> m;
    for(int i=0;i<m;i++)
    {
        string s;
        cin >> s;
        sort(s.begin(),s.end());
        cout << s;
        cout << endl;
    }
}