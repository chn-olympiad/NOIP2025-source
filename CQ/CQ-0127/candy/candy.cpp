#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int n, x[100005], y[100005], mn = 2e9;
ll m, rs;

signed main() {
#ifdef LARRIX
    freopen("sample.in", "r", stdin);
    freopen("sample.out", "w", stdout);
#else
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
#endif
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++) cin >> x[i] >> y[i], mn = min(mn, x[i] + y[i]);
    rs = m / mn * 2;
    sort(x + 1, x + n + 1);
    ll sm(0);
    for (int i = 1; i <= n && sm + x[i] <= m; i++) {
        sm += x[i];
        rs = max(rs, (m - sm) / mn * 2 + i);
    }
    cout << rs << '\n';
    return 0;
}
/*
g++ -o candy candy.cpp -std=c++14 -O2 -DLARRIX ; if [ $? -eq 0 ]; then /usr/bin/time -f "%es, %MKB" ./candy ; fi
*/