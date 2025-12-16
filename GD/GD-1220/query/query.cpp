#include<bits/stdc++.h>
using namespace std;
#define int unsigned long long
#define rep(i,j,k) for(int i=(j);i<=(k);i++)
#define per(i,j,k) for(int i=(j);i>=(k);i--)
const int N = 1e5 + 10;
int n, q;
int a[N];
int s[N];
int ans[N];
signed main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin >> n;
	rep(i, 1, n) cin >> a[i], s[i] = s[i - 1] + a[i];
	cin >> q;
	while (q--) {
		int l, r;
		cin >> l >> r;
		rep(i, 1, n) ans[i] = 0;
		rep(i, 1, n) {
			rep(j, i, n) {
				int len = j - i + 1;
				if (len < l) continue;
				if (len >= r) break;
				rep(k, i, j) ans[k] = max(ans[k], s[j] - s[i - 1]);
			}
		}
		int res = 0;
		rep(i, 1, n) {
			res ^= ans[i] * i;
		}
		cout << res << endl;
	}
	return 0;
}
inline int read() {
	int f = 1, w = 0, ch = getchar();
	for (; !isdigit(ch); ch = getchar()) if (ch == '-') f = -1;
	for (; isdigit(ch); ch = getchar()) w = w * 10 + (ch ^ 48);
	return f * w;
}
