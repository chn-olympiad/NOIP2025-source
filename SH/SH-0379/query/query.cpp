#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, a[50005], q, s[50005], ans[50005], ll[50005], rr[50005], anss[50005][32];
int stk[50005], tp, ls;
bool A = true, B;
signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for(int i = 1; i <= n; ++i) {
		cin >> a[i];
		s[i] = s[i - 1] + a[i];
	}
	cin >> q;
	if(q <= 512) B = true;
	for(int i = 1; i <= q; ++i) {
		cin >> ll[i] >> rr[i];
		if(ll[i] != rr[i]) A = false;
		if(rr[i] > 32) B = false;
	}
	if(B) {
		for(int i = 1; i <= 32; ++i) {
			tp = 0, ls = 1;
			for(int j = 1; j <= n; ++j) {
				if(j <= n - i + 1) {
					while(tp >= ls && s[stk[tp] + i - 1] - s[stk[tp] - 1] <= s[j + i - 1] - s[j - 1]) --tp;
					stk[++tp] = j;
				}
				anss[j][i] = s[stk[ls] + i - 1] - s[stk[ls] - 1];
				while(ls <= tp && stk[ls] <= j - i + 1) ++ls;
			}
		}
	}
	for(int i = 1; i <= q; ++i) {
		int l = ll[i], r = rr[i];
		if((n <= 3000 && q <= 50) || A) {
			for(int i = 1; i <= n; ++i) ans[i] = -1000000000000000000ll;
			for(int i = l; i <= r; ++i) {
				tp = 0, ls = 1;
				for(int j = 1; j <= n; ++j) {
					if(j <= n - i + 1) {
						while(tp >= ls && s[stk[tp] + i - 1] - s[stk[tp] - 1] <= s[j + i - 1] - s[j - 1]) --tp;
						stk[++tp] = j;
					}
					ans[j] = max(ans[j], s[stk[ls] + i - 1] - s[stk[ls] - 1]);
					while(ls <= tp && stk[ls] <= j - i + 1) ++ls;
				}
			}
			unsigned int ret = 0;
			for(int i = 1; i <= n; ++i) {
				ret ^= (unsigned int) i * ans[i];
			}
			cout << ret << endl;
		}
		else if(B) {
			for(int i = 1; i <= n; ++i) {
				ans[i] = -1000000000000000000ll;
				for(int j = l; j <= r; ++j) {
					ans[i] = max(ans[i], anss[i][j]);
				}
			}
			unsigned int ret = 0;
			for(int i = 1; i <= n; ++i) {
				ret ^= (unsigned int) i * ans[i];
			}
			cout << ret << endl;
		}
	}
	return 0;
}
