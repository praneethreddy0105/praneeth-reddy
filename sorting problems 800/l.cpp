#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        int k;
        cin>>k;
        string s1;
        cin >> s1;
        sort(s1.begin(),s1.end());

        string s2;
        cin >> s2;
        sort(s2.begin(),s2.end());
        if(s1 == s2)
        cout << "YES"<<endl;
        else
        cout<< "NO" << endl;

    }
}
