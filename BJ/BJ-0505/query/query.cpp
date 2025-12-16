#include <bits/stdc++.h>
using namespace std;
const int N = 5e4 + 2;
int n, q, a[N], pre[N];
long long k[N];
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for(int i = 1; i <= n; i++) {
		cin >> a[i];
		pre[i] = pre[i - 1] + a[i];
	}
	cin >> q;
	int L, R;
	while(q--) {
		for(int i = 1; i <= n; i++) k[i] = LLONG_MIN;
		cin >> L >> R;
		for(int len = L; len <= R; len++) {
			for(int l = 1; l <= n - len + 1; l++) {
				int r = l + len - 1;
				for(int i = l; i <= r; i++) {
					k[i] = max(k[i], (long long)pre[r] - pre[l - 1]);
				}
			}
		}
		unsigned long long ans = (unsigned long long)k[1];
		for(int i = 2; i <= n; i++) {
			//cout << "i:" << i << " k:" << k[i] << endl;
			ans ^= (unsigned long long)i * k[i];
		}
		cout << ans << endl;
	}
	return 0;
}