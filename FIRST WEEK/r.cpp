#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int c[4];
    for(int & color:c)cin >> color;
    sort(c,c+4);

    int d=0;
        for(int i=0;i<4;i++){
        if(c[i]!=c[i-1]){
            ++d;
        }
    } 
    cout<<4-d;      
}