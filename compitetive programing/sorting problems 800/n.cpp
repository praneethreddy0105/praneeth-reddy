#include <bits/stdc++.h>
using namespace std;

int main() {

    int s;
    cin >> s;
    while (s--)
    {
        int n ;
        cin >> n;
        vector<int> c(n);
        for (int i = 0; i < n; i++) {
            cin >> c[i];
        }
        sort ( c.begin() , c.end());
        int x = c[n-1];
        for (int i = 0; i < n-1; i++) {
            if(c[i+1] - c[i] < x){
                x = c[i+1] - c[i];
            }
        }
        cout << x << endl;
    }
}