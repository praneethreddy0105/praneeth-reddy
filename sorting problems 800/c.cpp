#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> v(3);
    cin >> v[0] >> v[1] >> v[2];

        sort(v.begin(),v.end());
            int first_to_middle = v[1]-v[0];
            int last_to_middle = v[2]-v[1];

            int total_distance = first_to_middle + last_to_middle;

            cout << total_distance;
}