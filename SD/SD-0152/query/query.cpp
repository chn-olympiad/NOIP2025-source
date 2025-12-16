/*
11:25 begin
*/
#include <bits/stdc++.h>
#define ll long long
#define mnk(i, A, B) for(int i = A; i <= B; i ++)
#define pk push_back
using namespace std;

const int N = 5e4 + 5;
const int MOD = 998244353;

#define int ll
ll sum[N], n, a[N], q;
unsigned long long ans, Res;

int Max[30][N];

int query(int l, int r) {
	if(l == r) return Max[0][l];
	int d = __lg(r - l + 1);
	return max(Max[d][l], Max[d][r - (1 << d) + 1]);
}

void solve() {
	ans = 0;
	cin >> n;
	mnk(i, 1, n) cin >> a[i], sum[i] = sum[i - 1] + a[i], Max[0][i] = sum[i];
	mnk(i, 1, __lg(n)) {
		for(int j = 1; j + (1 << i) - 1 <= n; j ++)
		Max[i][j] = max(Max[i - 1][j], Max[i - 1][j + (1 << i - 1)]);
	}
	cin >> q;
	mnk(j, 1, q) {
		ans = 0;
		int L, R; cin >> L >> R;
		mnk(i, 1, n) {
			int res = -1e18;
			mnk(l, max(1ll, i - R + 1), i) {
				int Rl = min(n, l + L - 1);
				Rl = max(Rl, i);
				int Rr = min(n, l + R - 1);
				int w = query(Rl, Rr);
				w = w - sum[l - 1];
				res = max(res, w);
			}
			Res = i; Res *= res;
			ans ^= Res;
		}
		cout << ans << '\n';
	}
}
signed main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
//    ios::sync_with_stdio(0); cin.tie(0), cout.tie(0);
    int T; T = 1; while(T --) solve();
    return 0;
}
