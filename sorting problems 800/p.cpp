#include <bits/stdc++.h>
using namespace std;

int main() {

    int z;
    cin >> z;
    while (z--)
    {
        int a;
        cin >> a;
        vector<int> j(a);
        for (int i = 0; i < a; i++) {
            cin >> j[i];
        }

        int sum = 0;
        for (int i = 0; i < a; i++) {
            if(j[i] < 0)
                sum+=-j[i];
            else 
                sum+=j[i];
        }
        cout<<sum<<endl;
    }
}