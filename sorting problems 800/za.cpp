#include <bits/stdc++.h>
using namespace std;

int main() 
{

        int n;
        cin >> n;
        int c1 = 0;
        int c2 = 0;
        string s;
        cin >> s;


        for(int i=0;i<s.size();i++)
            if(s[i] == 'n')
            c1++;   
            else if ( s[i] == 'z')
            c2++;
            for(int i=0;i<c1;i++)
            {
                cout << "1" << " " ;
            }
              for(int i=0;i<c2;i++)
            {
                cout << "0" << " " ;
            }
}