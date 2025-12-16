// tui yi le,yuan shen qi dong

#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 1e5 + 5;
int n, k, K, ans, res, pre[N];
bool vis[N];
struct Node {
    int x, y;
} a[N], b[N];

signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    ios_base :: sync_with_stdio(NULL);
    cin.tie(nullptr);
    cout.tie(nullptr);

    cin >> n >> K;
    for(int i = 1 ; i <= n ; ++ i)
        cin >> a[i].x >> a[i].y, b[i] = a[i];

    k = K;

    sort(a + 1, a + 1 + n, [&](Node a, Node b) {
        return a.x + a.y < b.x + b.y;
    });
    sort(b + 1, b + 1 + n, [&](Node a, Node b) {
        return a.x < b.x;
    });

    for(int i = 1 ; i <= n ; ++ i)
        pre[i] = pre[i - 1] + b[i].x;

    for(int i = 0 ; i <= n ; ++ i) {
        k = K, res = 0;

        k -= pre[i], res += i;

        res += k / (a[1].x + a[1].y) * 2;
        k %= (a[1].x + a[1].y);

        ans = max(ans, res);
    }

    cout << ans;

    return 0;
}