#include <bits/stdc++.h>
#define ull unsigned long long
//#define int long long
using namespace std;

const int N = 50010;

int n, q;
int a[N];
long long sum[N];
long long mx[N][30];
int lg[N];

void St() {
	lg[1] = 0;
	for (int i = 2; i <= n; i++) lg[i] = lg[i / 2] + 1;
	for (int i = 1; i <= n; i++) mx[i][0] = sum[i];
	for (int i = 1; i <= n; i++) {
		for (int j = 1; i + (1 << j) - 1 <= n; j++) {
			mx[i][j] = max(mx[i][j - 1], mx[i + (1 << (j - 1))][j - 1]);
		}
	}
} 

long long Query(int l, int r) {
	int k = lg[r - l + 1];
	return max(mx[l][k], mx[r - (1 << k) + 1][k]);
}

signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin >> n;
	for (int i = 1; i <= n; i++) cin >> a[i], sum[i] = sum[i - 1] + a[i];
	St();
	cin >> q; 
	long long res = 0;
	ull ans = 0;
	while (q--) {
		int l, r; cin >> l >> r;
		int L, R;
		ans = 0;
		for (int i = 1; i <= n; i++) { 
			res = -1e18;
			for (int j = max(i - r + 1, 1); j <= min(i + r - 1, i); j++) {
				L = max(i, l + j - 1), R = min(r + j - 1, n);
				//cout << i << ' ' << j << ' ' << L << ' ' << R << "\n"; 
				res = max(res, Query(L, R) - sum[j - 1]);
			}
			ans ^= (ull)i * res;
		}
		cout << ans << "\n";
	}
	return 0;
}
