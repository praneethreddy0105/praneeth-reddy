#include <bits/stdc++.h>
using namespace std;

int main() 
{
int k;
cin >> k;
int a,b;
for(int i=0;i<k;i++)
  {
    cin >> a >> b;
    int t=a/b+1;
    if(a%b==0)
        cout << "0"<<endl;
    else
        cout << (t*b)-a<<endl;   
  }     
}