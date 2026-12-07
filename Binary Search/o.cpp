#include <bits/stdc++.h>

using namespace std;
#define ll long long int
bool check(ll n, ll k) {
    ll rem = n;
    ll vcan = 0;

    while (rem > 0) {
        ll take = min(rem, k);
        vcan += take;
        rem -= take;

        rem -= rem / 10;
    }

    return vcan * 2 >= n;
}

int main() {
    ll n;
    cin>>n;
    ll l = 1, r = n;
    while (l < r) {
        ll mid = l + (r - l) / 2;
        if (check(n, mid)) {
            r = mid;
        } else {
            l = mid + 1;
        }
    }

    cout << l << "\n";

    return 0;
}