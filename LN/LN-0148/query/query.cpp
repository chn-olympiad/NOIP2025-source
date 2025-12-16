#include <bits/stdc++.h>
using namespace std;
#define FILEIO "query"
using ll = long long;

ll n, q;

signed main() {
    #ifdef FILEIO
        freopen(FILEIO ".in", "r", stdin);
        freopen(FILEIO ".out", "w", stdout);
    #endif
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    cin >> n;
    vector<ll> a(n + 5);
    for (int i = 1; i <= n; ++i) cin >> a[i];
}