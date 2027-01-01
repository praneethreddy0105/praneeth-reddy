#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int n;
    cin >> n;
    for(int i=0;i<n;i++){
        int x,y;
        cin >> x >> y;
        vector<int> a(x),b(x);
        for(int i=0;i<x;i++){
            cin>>a[i];
        }
        for(int i=0;i<x;i++){
            cin >> b[i];
        }
        sort(a.begin(),a.end());
        sort(b.begin(),b.end());

    for(int i=0;i<x;i++){
        for(int j =x-1-i;j >= 0;j--){
            if(a[i] < b[j] && y != 0){
                a[i] = b[j];
                y--;
                break;
            }
        }
    }
    int sum = 0;
    for(int i=0;i<x;i++){
        sum =sum+a[i];
    }
    cout << sum << endl;
    }
}