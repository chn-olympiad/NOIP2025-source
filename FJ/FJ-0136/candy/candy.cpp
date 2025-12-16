#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5 + 10;
int n, m, ans = 0;
bool vis[N];
struct node { int x, y; } a[N], b[N];
inline bool cmpsum(node p, node q) {
    if (p.x + p.y != q.x + q.y) return p.x + p.y < q.x + q.y;
    return p.x < q.x;
}
inline bool cmpxy(node p, node q) {
    if (p.x != q.x) return p.x < q.x;
    return p.y < q.y;
}
int solve(int k) {
    int rom = k, res = 0;
    for (int i = 1; i <= n; i++) {
        if (rom >= a[i].x) res++, rom -= a[i].x;
        else break;
    }
    return res;
}
signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++) cin >> a[i].x >> a[i].y;
    for (int i = 1; i <= n; i++) b[i] = a[i];
    sort(a + 1, a + n + 1, cmpxy);
    sort(b + 1, b + n + 1, cmpsum);
    int rom = m;
    int res1 = 0, res2 = 0, tmp = 0;
    for (int i = 1, res1 = 0; i <= n; i++) {
        int val = b[i].x + b[i].y;
        if (rom < val) {
            ans = max(ans, res1 + solve(rom));
            ans = max(ans, res2 + solve(rom));
        } else {
            res1 = (rom / val);
            int r1 = res1 * val;
            ans = max(ans, res2 + res1 * 2 + solve(rom - r1));

            res2 += res1 + res1 - 1;
            int r2 = res1 * b[i].x + (res1 - 1) * b[i].y;
            ans = max(ans, res2 + solve(rom - r2));
            rom -= r2;
        }
    }
    cout << ans;
}