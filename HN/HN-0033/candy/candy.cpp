#include <iostream>
#include <cstdio>
#include <cstring>
#include <algorithm>

using namespace std;

const int kmax = 1e5 + 3;

int n;
long long m;
long long a[kmax], b[kmax];
long long mn = 1e18;
long long res;

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> n >> m;
    for(int i = 1; i <= n; i++) {
        cin >> a[i] >> b[i];
        mn = min(mn, a[i] + b[i]);
    }
    sort(a + 1, a + n + 1);
    res = max(res, m / mn * 2);
    long long tot = 0;
    for(int i = 1; i <= n; i++) {
        tot += a[i];
        if(tot > m) break;
        res = max(res, (m - tot) / mn * 2 + i);
    }
    cout << res << '\n';
    return 0;
}