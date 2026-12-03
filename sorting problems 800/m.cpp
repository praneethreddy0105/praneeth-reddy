#include <bits/stdc++.h>
using namespace std;

int main() {
    int p;
    cin>>p;
    int m=1;
    int suu=0;
    for(int i=0;i<p;i++){
        int n;
        cin>>n;
        vector<int> v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        if(n==n){
        sort(v.begin(),v.end());
        m=v[0];
        }
        sort(v.begin(),v.end(),greater<int>());
        

        if(v[0]==m){
            cout<<"NO"<<endl;
         }   
        
        else {
            cout<<"YES"<<endl;
            for(int i=0;i<n;i++){
            cout<<v[0]<<" "<<m<<" ";
            break;
            }
            for(int i=1;i<n-1;i++){
            cout<<v[i];
            cout<<" ";
            }
            cout<<endl;
        }
    }
}