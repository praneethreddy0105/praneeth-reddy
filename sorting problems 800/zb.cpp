#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;cin>>n;
    for (int i = 0; i < n; i++){
        int c=0,x=0;
        int h;cin>>h;
        vector<int> v(h);
        for (int i = 0; i < h; i++) 
            cin>>v[i];
        for(int i=0; i<h; i++)
            if(v[i]>1)
                c++;
            else if(v[i]==1)
                x++;
            if(x%2!=0)
                cout<<((x+1)/2)+c<<endl;
            else
                cout<<(x/2)+c<<endl;
    }
}