#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 10;

int n;
long long m;

struct node {
    long long x, y;
} e[N];

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    cin >> n >> m;

    long long k = 2e18;
    for(int i = 1; i <= n; i++) {
        cin >> e[i].x >> e[i].y;

        k = min(k, 1ll * e[i].x + e[i].y);
    }

    sort(e + 1, e + n + 1, [](node x, node y) {
        return x.x < y.x;
    });

    long long cnt = m / k * 2, cnt1 = m / k;
    m %= k;

    long long ans = cnt;
    for(int i = 1; i <= n; i++) {
        if(e[i].x > m) {
            long long p = e[i].x - m;
            long long q = (p + k - 1) / k;

            if(cnt1 >= q) cnt -= q * 2, m += q * k, cnt1 -= q;
            else break;
        }

        m -= e[i].x, cnt++;

        ans = max(ans, cnt);
    }

    cout << ans << '\n';
}