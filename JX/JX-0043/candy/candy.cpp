#include <bits/stdc++.h>

#define int long long
#define fi first
#define se second
#define PII pair<int, int>
#define PDD pair<double, double>
#define IO ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
#define LL long long
#define pb push_back
#define eb emplace_back
#define Array(a) vector<array<int, a>>

using namespace std;

const int N = 500005, M = 1000005, INF = 1e18;
const int Mod = 998244353;

inline int read() {
    int f = 1, g = 0;
    char ch = getchar();
    while (ch < '0' || ch > '9') {
        if (ch == '-') f = -1;
        ch = getchar();
    }
    while (ch >= '0' && ch <= '9') {
        g = (g << 3) + (g << 1) + (ch - '0');
        ch = getchar();
    }
    return f * g;
}

int n, m;
struct Node {
    int x, y;
    inline bool operator < (const Node &T) const {
        return x == T.x ? y < T.y : x < T.x;
    }
}a[N];

signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    IO;
    cin >> n >> m;
    for (int i = 1; i <= n; i++) cin >> a[i].x >> a[i].y;
    sort(a + 1, a + n + 1);
    int res = INF, maxx = 0, id = 0;
    for (int i = 1; i <= n; i++) {
        if (a[i].x + a[i].y < res) res = a[i].x + a[i].y, id = i, maxx = a[i].x;
        else if (a[i].x + a[i].y == res) {
            if (maxx < a[i].x) maxx = a[i].x, id = i;
        }
    }

    int ans = (m / res) * 2;
    int sum = 0, times = 0;
    for (int i = 1; i <= n; i++) {
        sum += a[i].x;
        times++;
        if (sum > m) break;
        ans = max(ans, ((m - sum) / res) * 2 + times);
    }

    cout << ans << '\n';
    return 0;
}