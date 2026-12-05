#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() 
{
    ll n,h;
    cin >> n >> h;
    ll pos=0;
    bool has=false;
    vector<int> v(n);
    for(int i=0;i<n;i++){
        cin >> v[i];
    }
    ll cmnd ;
    while(true){
        cin >> cmnd;
        if(cmnd == 0){
            break;
        }
        else if(cmnd == 1 && pos>0)
        {
            pos--;
        }
        else if(cmnd == 2 && pos<n-1)
        {
            pos++;
        }
        else if(cmnd == 3)
        {
            if(!has && v[pos]>0){
                has = true;
            v[pos]--;
            }
        }
        else if(cmnd == 4 && has && v[pos]<h)
        {
            v[pos]++;
            has=false;
        }
    }
    for(int i=0;i<n;i++){
        cout << v[i] << " ";
    }
}