#include <bits/stdc++.h>
#define rep(i, l, r) for (int i  = (l); i <= (r); i++)
#define per(i, l, r) for (int i  = (r); i >= (l); i--)
using namespace std;
using i64 = long long;
//#define int i64
const int maxn = 1000000, mod = 998244353;
//pair<int, int> a[maxn];
int a[maxn], n, q, sum[maxn];
namespace sub1 {//nqlen
int b[maxn];
	void solve() {
		while(q--) {
			int l, r;
			unsigned long long ans = 0;
			cin >> l >> r;
			rep(i, 1, n) {
				rep(j, i + l, i + r) {
					if (j > n) {
						break;
					}
					
				}
			}
			cout << ans << "\n";
		}
	}
}
namespace sub2 {//Ô¤´¦Àí 
	int d[50005][33][33];
	void solve() {
//		cout << "dtg";
		rep(i, 1, n) {
			rep(j, i, i + 32) {
				if (j > n) {
					break;
				}
				rep(l, l, r) {
					
				}
			}
		}
//		cout << "dfgtd";
//cout << q << "\n";
		while (q--) {
			int l, r;
			cin >> l >> r;
			unsigned long long ans = 0;
			rep(i, 1, n) {
				ans ^= (i64)i * d[i][l][r];
			}
			cout << ans << "\n";
		}
	} 
}
signed main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin >> n;
	rep(i, 1, n) {
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	}
//	int q;
	cin >> q;
	if (q <= 1) {
		sub1::solve();
		return 0;
	}
	if (q <= 512) {
		sub2::solve();
		return 0;
	}
	if (q <= 1024) {
		sub1::solve();
		return 0;
	}
	return 0;
} 
