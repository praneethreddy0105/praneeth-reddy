#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n,k;
        cin >> n >> k;

        vector<int> v_unsorted(n);
        vector<int> v_sorted(n);
        for(int i=0;i<n;i++)
            cin >> v_unsorted[i];

        v_sorted=v_unsorted;
        sort(v_sorted.begin(),v_sorted.end());

        bool sorted=false;
        if(v_sorted==v_unsorted)
        sorted=true;

        if(n==1||k>=2||sorted==true)
                cout << "YES" << endl;
        else
                cout << "NO"<< endl;
    }
}
