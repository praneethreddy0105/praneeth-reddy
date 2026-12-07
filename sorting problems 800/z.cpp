#include <bits/stdc++.h>
using namespace std;

int main() {
    int a; 
    cin>>a;  
    while(a--){
        int n,r;  cin>>n>>r;
        vector<int> v;
        for(int i=0;i<n;i++){
            int y;
            cin>>y;
            v.push_back(y);
        }
        sort(v.begin() , v.end() , greater<int>());
        int e=1;
        int f=0;
        for(int i=0;i<n;i++){
        if(e*v[i]>=r)
        {
            f++;
            e=1;
        }
        else{
            e++;
        }
        }   
        cout<<f<<endl;
    }
}