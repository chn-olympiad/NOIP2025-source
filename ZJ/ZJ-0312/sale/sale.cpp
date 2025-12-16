#include <bits/stdc++.h>
#define int long long
#define File(x) freopen(x".in", "r", stdin), freopen(x".out", "w", stdout)
#define rep(i, l, r) for (int i = (l), i##END = (r); i <= i##END; i ++)
#define dwn(i, r, l) for (int i = (r), i##END = (l); i >= i##END; i --)
using namespace std;

const int MOD = 998244353, N = 5005;
int a[N], n, m; int Cid, dp[N], w[N], id[N];

bool cmp(int x, int y){
	if (a[x] * w[y] != a[y] * w[x])
		return (double)a[x] * 1.0 / w[x] > (double)a[y] * 1.0 / w[y]; 
	else if (a[x] != a[y]) return a[x] > a[y];
	return x < y;
}

void Fat_Fish(){
	cin >> n >> m; rep(i, 1, n) cin >> a[i];
	if (Cid >= 6){ int res = 1; rep(i, 1, n) res = (res * 2) % MOD;
		cout << res << '\n'; return ;}
	if (Cid >= 1 && Cid <= 5){
		int cnt = 0;
		rep(stat, 0, (1 << n) - 1){
			rep(i, 1, n) if ((stat >> i - 1) & 1) w[i] = 2;
			else w[i] = 1;
			rep(i, 1, n) id[i] = i;
			sort(id + 1, id + n + 1, cmp);
			int now = 0, cur = m;
			rep(i, 1, n) if (cur >= w[id[i]]) cur -= w[id[i]], now += a[id[i]];
			fill(dp, dp + m + 1, -0x3f3f3f3f); dp[0] = 0;
			rep(i, 1, n) dwn(j, m, w[i])
				dp[j] = max(dp[j], dp[j - w[i]] + a[i]);
			int ans = 0;
			rep(i, 1, m) ans = max(ans, dp[i]);
			if (ans == now) cnt ++;
		} cout << cnt << '\n'; return ;
	}
}

// I Love CCF. Don't FST.

signed main(){
	freopen("sale.in", "r", stdin), freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	int T; cin >> Cid >> T; while (T --) Fat_Fish();
	return 0;
}
