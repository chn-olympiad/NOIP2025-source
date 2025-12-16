#include<bits/stdc++.h>

#define int long long

using namespace std;

int a[50005];
int mx[50005];
int dq[50005], ql, qr;
int ans[35][50005];
int n, q;

void calc(int i, int *sv) {
	ql = 1, qr = 0;
	for (int j = 1; j <= n; j++) {
		if (j + i - 1 <= n) {
			int shu = a[j + i - 1] - a[j - 1];
			while (qr >= ql and a[dq[qr] + i - 1] - a[dq[qr] - 1] <= shu) qr--;
			dq[++qr] = j;
		}
		if (dq[ql] + i - 1 < j) ql++;
		sv[j] = max(sv[j], a[dq[ql] + i - 1] - a[dq[ql] - 1]);
	}
}

signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	cin >> n;
	for (int i = 1; i <= n; i++) cin >> a[i], a[i] += a[i - 1];
	memset(ans, -0x3f, sizeof(ans));
	for (int i = 1; i <= min(n, 32ll); i++) calc(i, ans[i]);
	cin >> q;
	while (q--) {
		int l, r;
		cin >> l >> r;
		memset(mx, -0x3f, sizeof(mx));
		if (r <= 32) 
			for (int i = l; i <= r; i++)
				for (int j = 1; j <= n; j++) mx[j] = max(mx[j], ans[i][j]);
		else for (int i = l; i <= r; i++) calc(i, mx);
		unsigned int ans = 0;
		for (int i = 1; i <= n; i++) ans ^= (unsigned int) i * mx[i];
		cout << ans << endl;
	}
	return 0;
}