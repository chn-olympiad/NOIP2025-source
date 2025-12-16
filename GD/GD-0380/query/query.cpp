#include <bits/stdc++.h>

using namespace std;

using ll = long long;
using ull = unsigned long long;
using pii = pair<int, int>;

constexpr int N = 5e4 + 5;

int n;
ll a[N], sum[N];

ll tr[N << 2];

void build(int p, int l, int r) {
    tr[p] = -1e18;
    if (l == r) return;
    int mid = l + r >> 1;
    build(p << 1, l, mid), build(p << 1 | 1, mid + 1, r);
}
void upd(int p, int l, int r, int L, int R, ll v) {
    if (L <= l && r <= R) {
        tr[p] = max(tr[p], v);
        return;
    }
    int mid = l + r >> 1;
    if (L <= mid) upd(p << 1, l, mid, L, R, v);
    if (mid < R) upd(p << 1 | 1, mid + 1, r, L, R, v);
}
ll query(int p, int l, int r, int x) {
    if (l == r) return tr[p];
    int mid = l + r >> 1;
    return max(tr[p], x <= mid ? query(p << 1, l, mid, x) : query(p << 1 | 1, mid + 1, r, x));
}

int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin >> n;
	for (int i = 1; i <= n; i++) cin >> a[i];
	for (int i = 1; i <= n; i++) sum[i] = sum[i - 1] + a[i];
	int q; cin >> q;
	for (int qq = 1; qq <= q; qq++) {
	    int l, r; cin >> l >> r;
	    build(1, 1, n);
	    for (int i = 1; i + l - 1 <= n; i++)
	       for (int j = i + l - 1; j <= min(n, i + r - 1); j++) {
//	           debug("valid interval [%d, %d]\n", i, j);
//	           debug("for all i in [%d, %d] chkmax with %lld\n", i, j, sum[j] - sum[i - 1]);
	           ll s = sum[j] - sum[i - 1];
	           upd(1, 1, n, i, j, s);
           }
//        debug("\nquery %d\n", qq);
//        for (int i = 1; i <= n; i++)
//            debug("ans[%d] = %lld\n", i, query(1, 1, n, i));
        ull ans = 0;
        for (int i = 1; i <= n; i++)
            ans ^= (ull)i * (ull)query(1, 1, n, i);
        cout << ans << "\n";
    }
	return 0;
}
