#include<bits/stdc++.h>

using namespace std;

using i64 = long long;

constexpr int INF = 0x7fffffff;
constexpr i64 INFll = 0x7fffffff'ffffffff;

int main() {
#ifndef LOCAL
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
#endif
    ios::sync_with_stdio(false);

    int n;
    i64 m;
    cin >> n >> m;

    vector<array<int, 2>> a(n + 1);
    for(int i = 1; i <= n; i++) {
        cin >> a[i][0] >> a[i][1];
    }

    int s = INF;
    for(int i = 1; i <= n; i++) {
        s = min(s, a[i][0] + a[i][1]);
    }

    vector<int> p(n + 1);
    iota(p.begin(), p.end(), 0);
    sort(p.begin() + 1, p.end(), [&](int i, int j) {
        return a[i][0] < a[j][0];
    });

    {
        vector<array<int, 2>> b(n + 1);
        for(int i = 1; i <= n; i++) {
            b[i] = a[p[i]];
        }
        a.swap(b);
    }

    i64 ans = 0;
    for(int i = 0; i <= n; i++) {
        m -= a[i][0];
        if(m < 0) {
            break;
        }
        i64 now = i + 2 * (m / s);
        ans = max(now, ans);
    }

    cout << ans << '\n';

    return 0;
}