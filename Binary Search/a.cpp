#include <bits/stdc++.h>
using namespace std;

bool check(long long m, long long s) {
    return m * (m + 3) / 2 >= s;
}

long long bs(long long s) {
    long long l = 0, r = s;
    while (l < r) {
        long long mid =l+(r-l)/2;
        if (check(mid,s))
            r=mid;
        else
            l=mid+1;
    }
    return l;
}

int main() {
    long long n, k;
    cin >> n >> k;
    long long sum = n+k;
    cout << n - bs(sum);
}
