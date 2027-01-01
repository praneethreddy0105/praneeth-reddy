#include <bits/stdc++.h>
using namespace std;

int main(){
    int h;
    cin >> h;
    while(h--){
        int n;
        cin >> n;
        set<int> s;
        for(int i=0;i<n;i++){
            int x;
            cin >> x;
            s.insert(x);
        }
        
        bool ans=true;
        int next=*s.begin();
        for(int x:s){
            if(x!=next)
                ans=false;
            next=x+1;
        }
        if(ans==true)
            cout << "YES"<< endl;
        else
            cout << "NO"<< endl;

    }
}