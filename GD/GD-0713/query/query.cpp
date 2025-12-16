#include<bits/stdc++.h>
#define ULL unsigned long long

using namespace std;

const int maxn = 5e4 + 10;

int n, q;

int a[maxn];
int sum[maxn];
int st[maxn][20];
int p[maxn];

void init(int len) {
	for (int i = 1; i <= n - len + 1; i++) {
		p[i] = sum[i + len - 1] - sum[i-1];
	}
	for (int i = 1; i <= n - len + 1; i++) {
		st[i][0] = p[i];
	}
	for (int k = 0, lt = 1; k < 20 && lt <= n - len + 1; k++, lt *= 2) {
		for (int l = 1, r = lt; r <= n; l++, r++) {
			st[l][k+1] = max(st[l][k], st[l+lt][k]);
		}
	}
	for (int i = 1; i <= n; i++) cout << p[i] << " \n"[i==n]; //
}

int query(int l, int r) {
	int t = 0, len = 1;
	for (; len <= r - l + 1; t++, len *= 2);
	return max(st[l][t], st[r - len + 1][t]);
}

int res[maxn];

void solve() { // n * q
	cin >> n;
	for (int i = 1; i <= n; i++) cin >> a[i];
	for (int i = 1; i <= n; i++) sum[i] = sum[i-1] + a[i];
	
	cin >> q;
	for (int i = 1; i <= q; i++) {
		int l, r;
		cin >> l >> r;
		for (int i = 1; i <= n; i++) res[i] = 0;
		for (int len = l; len <= r; len++) {
			init(len);
			for (int i = 1; i <= n; i++) {
				res[i] = max(res[i], query(max(1, i), min(n-len+1, i)) );
			}
		}
		ULL sm = 0;
		for (int i = 1; i <= n; i++) {
			ULL ret = (ULL)i * res[i];
			sm = sm ^ ret;
			cout << res[i] << " \n"[i==n];
		}
		cout << sm << endl;
	}
}

int main() {
	freopen("query.in", "r", stdin);
//	freopen("query.out", "w", stdout);
	
	int T = 1;
	while (T--) {
		solve();
	}
	
	fclose(stdin);
//	fclose(stdout);
	return 0;
}

