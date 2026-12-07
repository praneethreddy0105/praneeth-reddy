#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int f;
    cin >> f;
    for(int i=0;i<f;i++){
        int a,b;
        cin >> a >> b;
        if(a>b)
        {
            cout<<b<<" "<<a<<endl;
        }   
        else
        {
            cout<<a<<" "<<b<<endl;
        }
    }
}