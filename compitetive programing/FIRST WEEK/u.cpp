#include <bits/stdc++.h>
using namespace std;

 int level[200];

int main() 
{
   int n;
    cin >> n;
   int p; 
   cin >> p;
   for(int i=0;i<p;i++)
   {
        int x;
        cin >>x;
        level[x] = 1;
   }

    int q; 
    cin >> q;
    for(int i=0;i<q;i++)
    {
        int x;
        cin >>x;
        level[x] = 1;  
    }
    int all_present = 1;
    for(int i=1;i<=n;i++)
    {
        all_present =  all_present & level[i];
    }
      if(all_present)
        cout << "I become the guy.";
      else
        cout << "Oh, my keyboard!";
  }  