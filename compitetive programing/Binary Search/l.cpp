#include <bits/stdc++.h>

using namespace std; 

#define ll long long int

bool check(vector<ll>& a, ll d) {
    int n = a.size();
    ll lc = (a[0] + 2 * d);
    ll rc = (a[n - 1] - 2 * d);

    int i = 0;
    while (i < n && a[i] <= lc) {
        i++;
    }
    int j = n - 1;
    while (j >= 0 && a[j] >= rc) {
        j--;
    }

    if (i > j) {
        return true;
    }

    return (a[j] - a[i]) <= 2 * d;
}

void solve() {
    int n;
    cin >> n;
    vector<ll> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    sort(a.begin(), a.end());

    ll l = 0, r  = 1e9;
    while (l < r) {
        ll mid = l + (r - l) / 2;
        if (check(a, mid)) {
            r = mid;
        } 
        else {
            l = mid + 1;
        }
    }

    cout << l << endl;
}

int main() {

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
}