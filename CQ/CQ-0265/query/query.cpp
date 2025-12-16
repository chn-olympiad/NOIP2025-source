#include <bits/stdc++.h>
using namespace std;
#define int long long

int n, q, a[50004], L[1026], R[1026], sum[50004], mxsum[50004], tmp[50004][33];

namespace SGT {
	int tag[50004*4];
#define ls(p) (p << 1)
#define rs(p) (p << 1 | 1)
	void update(int i, int l, int r, int ql, int qr, int v) {
		if (l > qr || r < ql) return;
		if (l >= ql && r <= qr) {
			tag[i] = v;
			return;
		}
		int mid = (l + r) / 2;
		update(ls(i), l, mid, ql, qr, v);
		update(rs(i), mid + 1, r, ql, qr, v);
	}
	void clean(int i, int l, int r, int ql, int qr) {
		if (l > qr || r < ql) return;
		if (l >= ql && r <= qr) {
			tag[i] = tag[0];
			return;
		}
		int mid = (l + r) / 2;
		clean(ls(i), l, mid, ql, qr);
		clean(rs(i), mid + 1, r, ql, qr);
	}
	unsigned long long query(int i, int l, int r, int mx = -1ll << 60) {
		mx = max(mx, tag[i]);
		if (l == r) {
			return ((unsigned long long)mx) * l;
		}
		int mid = (l + r) / 2;
		return query(ls(i), l, mid, mx) ^ query(rs(i), mid + 1, r, mx);
	}
}
int que[3004*3004][2], front, rear;
signed main() {
	freopen("query.in", "r", stdin); freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0);
	cin >> n;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	}
	bool flgB = 1, flgA = 1;
	cin >> q;
	for (int i = 1; i <= q; ++i) {
		cin >> L[i] >> R[i];
		flgA &= (L[i] == R[i]);
		flgB &= (R[i] <= 32);
	}
	if (flgA) {
		for (int i = 1; i <= q; ++i) {
			unsigned long long ans = 0;
			front = 1; rear = 0;
			for (int j = 1; j <= n; ++j) {
				while (front <= rear && que[front][0] < j) ++front;
				if (j + L[i] - 1 <= n) {
					while (front <= rear && sum[j + L[i] - 1] - sum[j - 1] >= que[rear][1]) --rear;
					que[++rear][0] = j + L[i] - 1;
					que[rear][1] = sum[j + L[i] - 1] - sum[j - 1];
				}
				ans ^= (((unsigned long long)que[front][1]) * j);
			}
			cout << ans << "\n";
		}
	} else if (flgB) {
		for (int i = 1; i <= n; ++i) {
			for (int len = 1; len <= 32; ++len) {
				tmp[i][len] = -1ll << 60;
				for (int j = max(1ll, i - len + 1); j <= i && j + len - 1 <= n; ++j) {
					tmp[i][len] = max(tmp[i][len], sum[j + len - 1] - sum[j - 1]);
				}
			}
		}
		for (int i = 1; i <= q; ++i) {
			unsigned long long ans = 0;
			for (int j = 1; j <= n; ++j) {
				int tans = -1ll << 60;
				for (int k = L[i]; k <= R[i]; ++k) tans = max(tans, tmp[j][k]);
				ans ^= (((unsigned long long)tans) * j);
			}
			cout << ans << "\n";
		}
	} else if (n <= 3000 && q <= 50) {
		for (int i = 1; i <= q; ++i) {
			unsigned long long ans = 0;
			priority_queue<pair<int, int>> q;
			for (int j = 1; j <= n; ++j) {
				while (!q.empty() && q.top().second < j) q.pop();
				for (int k = R[i]; k >= L[i]; --k) {
					if (k + j - 1 > n) continue;
					q.push({sum[j + k - 1] - sum[j - 1], j + k - 1});
				}
				ans ^= (((unsigned long long)q.top().first) * j);
			}
			cout << ans << "\n";
		}
	}
}

