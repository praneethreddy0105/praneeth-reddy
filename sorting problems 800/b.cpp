#include <bits/stdc++.h>
using namespace std;

int main() 
{
    string r,h ,merged;
    cin >> r >> h >> merged;

    string exepected = r+h;

    sort(exepected.begin(),exepected.end());
    sort(merged.begin(),merged.end());

    if(exepected == merged)
        cout << "YES";
    else
        cout << "NO";
}