#include <bits/stdc++.h>
#define LL long long
#define PII pair <LL, LL>
using namespace std;
const LL N = 1e5 + 5, mod = 998244353;
LL id, t, n, m, ans;
LL pw2[N], a[N];
PII b[N];
bool cmp(PII x, PII y) {
	if(x.first != y.first) return x.first > y.first;
	return x.second > y.second;
}
void solve() {
	ans = 0;
	cin >> n >> m;
	for(LL i = 1; i <= n; i ++ ) cin >> a[i];
	if(id==18) {
		cout<<pw2[n]<<'\n';
		return;
	}
	if((7 <= id && id <= 9) || (14 <= id && id <= 15)) {
		sort(a + 1, a + n + 1, greater <LL> ());
		LL last = 0;
		for(LL i = 1; i < n - 1; i ++ ) if(a[i] >= a[n] * 2) last = i;
		for(LL i = 2; i <= last + 1 && a[i] * 2 >= a[1]; i ++ ) {
			ans = (ans + (pw2[i - 1] + mod - 1) * pw2[n - last] % mod) % mod;
		}
		ans = (pw2[n] - ans + mod) % mod;
		cout << ans << '\n';
	} else {
		for(LL i = 0; i < 1ll << n; i ++ ) {
			bool flag = 1;
			for(LL j = 1; j <= n; j ++ ) {
				if(i >> j - 1 & 1) b[j] = {a[j], a[j]};
				else b[j] = {a[j] * 2, a[j]};
			}
			sort(b + 1, b + n + 1, cmp);
			LL s = m, res = 0, xxx = 0;
//			for(LL j = 1; j <= n; j ++ ) {
//				LL w = 2 / (b[j].first / b[j].second);
//				if(i>>j-1&1&&) {
//					if(w == 1) {
//						if(xxx) flag=0;
//						xxx
//					}
//				}
//			}
			for(LL j = 1; j <= n; j ++ ) {
				LL w = 2 / (b[j].first / b[j].second);
				if(s >= w) {
					s -= w;
					res += b[j].second;
				}
			}
			for(LL j = 0; j < 1ll << n; j ++ ) {
				LL sw = 0, sr = 0;
				for(LL k = 1; k <= n; k ++ ) {
					LL w = 2 / (b[k].first / b[k].second);
					if(j >> k - 1 & 1) {
						sw += w;
						sr += b[j].second;
					}
				}
				if(sw <= m && sr > res) flag = 0;
			}
			ans += flag;
		}
		cout << ans << '\n';
	}
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios :: sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	pw2[0] = 1;
	for(LL i = 1; i < N; i ++ ) pw2[i] = pw2[i - 1] * 2 % mod;
	cin >> id >> t;
	while(t -- ) solve();
	return 0;
}
//long long

