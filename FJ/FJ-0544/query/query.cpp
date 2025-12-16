#include <bits/stdc++.h>
#define int long long
using namespace std;
int n, a[50001], sum[50001], q, l, r;
unsigned long long ans;
signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> n;
	for(int i = 1; i <= n; i ++) cin >> a[i], sum[i] = sum[i - 1] + a[i];
	cin >> q;
	while(q --) {
		cin >> l >> r;
		ans = 0;
		for(int i = 1; i <= n; i ++) {
			long long res = 0;
			for(int j = 1; j <= i; j ++) {
				for(int k = j + l - 1; k <= j + r - 1; k ++) {
					if(k < i) continue;
					res = max(res, sum[k] - sum[j - 1]);
				}
			}
			ans ^= (unsigned long long)i * res;
		}
		cout << ans << '\n';
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
