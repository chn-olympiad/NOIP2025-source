#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5e4 + 10;
ll n, a[N], q, l, r , sum[N];
ll maxx[N];
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> n;
	for(int i = 1; i <= n; i++) {
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	}
	cin >> q;
	for(int i = 1; i <= q; i++) {
		cin >> l >> r;
		for(int j = 1; j <= n; j++)
			maxx[j] = -1e16;
		for(int j = 1; j <= n; j++) {
			for(int k = j; k <= n; k++) {
				if(k - j + 1 < l || k - j + 1 > r) continue;
				for(int p = j; p <= k; p++)
					maxx[p] = max(maxx[p], sum[k] - sum[j - 1]);
			}
		}
		unsigned ll ans = 0;
		for(int j = 1; j <= n; j++)
			ans = ans ^ (j * (unsigned ll)maxx[j]);
		cout << ans << '\n';
	}
	return 0;
}
