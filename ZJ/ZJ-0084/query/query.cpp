#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
namespace qy3600 {
const int N = 5e4 + 10;
const ll inf = 1e18;
typedef unsigned long long ull;
int n, q, a[N];
ll sum[N], ans[N];
int que[N], ql, qr;
void calc(int len) {
    ql = qr = 0;
    for(int i = 1, cur; i <= n; i ++) {
        for(; ql ^ qr && que[ql] < i; ql ++);
        if((cur = i + len - 1) <= n) {
            for(; ql ^ qr && sum[que[qr - 1]] - sum[que[qr - 1] - len] <= sum[cur] - sum[cur - len]; qr --);
            que[qr ++] = cur;
        }
        ans[i] = max(ans[i], sum[que[ql]] - sum[que[ql] - len]);
    }
}
void Hutao() {
    cin >> n;
    for(int i = 1; i <= n; i ++)
        cin >> a[i], sum[i] = sum[i - 1] + a[i];
    cin >> q;
    for(int l, r; q --; ) {
        cin >> l >> r;
        for(int i = 1; i <= n; i ++) ans[i] = -inf;
        for(int i = l; i <= r; i ++) calc(i);
        ull res = 0;
        for(int i = 1; i <= n; i ++) res ^= ull(i) * ans[i];
        cout << res << "\n";
    }
}
}
int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    return qy3600::Hutao(), 0;
}