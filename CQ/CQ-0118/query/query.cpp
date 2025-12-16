#include <bits/stdc++.h>
using namespace std;
#define R(i, l, r) for (int i = (l); i <= (r); ++i)
typedef long long ll;
typedef pair <int, int> PII;
#define pb push_back
#define vi vector<int>

const int N = 3e5 + 5, P = 998244353;
int n;
int a[N], s[N];
int q;
int d[N];
signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios :: sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin >> n;
	R(i, 1, n) {
		cin >> a[i];
		s[i] = s[i - 1] + a[i];
	}
	cin >> q;
	while (q--) {
		int l, r; cin >> l >> r;
		R(i, 0, n + 1) {
			d[i] = -1;
		}
		R(i, 1, n) {
			R(j, i + l - 1, min(i + r - 1, n)) {
				int v = s[j] - s[i - 1];
				R(k, i, j) {
					d[k] = max(d[k], v);	
				}
			}
		}
		unsigned long long ans = 0;
		R(i, 1, n) {
//			d[i] += d[i - 1];
			ans ^= 1ll * i * d[i];
//			cout << d[i] << ' ';
		} //cout << endl;
		cout << ans << endl;
	}
	return 0;
}

