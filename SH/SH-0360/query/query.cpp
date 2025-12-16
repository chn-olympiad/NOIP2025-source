#include <bits/stdc++.h>
using namespace std;

inline int read() {
	int res = 0;
	char ch = getchar();
	bool f = false;
	while (ch < '0' || ch > '9') f |= ch == '-', ch = getchar();
	while (ch >= '0' && ch <= '9') res = (res << 3) + (res << 1) + (ch ^ 48), ch = getchar();
	return f? -res : res;
}

const int N = 50005, Q = 1050;
int n, q, L[Q], R[Q], a[N], mx[N];
vector<int> vec;
long long sum[N];
unsigned long long ans[Q];
bool chk[N];
struct Set {
	priority_queue<long long> p, q;
	inline void insert(int x) {
		p.push(x);
	}
	inline void erase(int x) {
		q.push(x);
	}
	inline long long top() {
		while (!p.empty() && !q.empty() && p.top() == q.top()) p.pop(), q.pop();
		return p.top();
	}
} s[N];
long long tr[N << 2];
inline void modify(int u, int l, int r, int x, long long y) {
	if (l == r) return tr[u] = y, void();
	int mid = (l + r) >> 1;
	if (x <= mid) modify(u << 1, l, mid, x, y);
	else modify(u << 1 | 1, mid + 1, r, x, y);
	tr[u] = max(tr[u << 1], tr[u << 1 | 1]);
}
inline long long query(int u, int l, int r, int ql, int qr) {
	if (ql <= l && r <= qr) return tr[u];
	int mid = (l + r) >> 1;
	long long res = tr[0];
	if (ql <= mid) res = max(res, query(u << 1, l, mid, ql, qr));
	if (qr > mid) res = max(res, query(u << 1 | 1, mid + 1, r, ql, qr));
	return res;
}

signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	n = read();
	for (int i = 1; i <= n; ++i) a[i] = read(), sum[i] = sum[i - 1] + a[i];
	q = read();
	bool flag = true;
	for (int i = 1; i <= q; ++i) {
		L[i] = read(), R[i] = read();
		flag &= L[i] == R[i];
		for (int j = L[i]; j <= R[i]; ++j) chk[j] = true;
	}
	memset(tr, 0x80, sizeof(tr));
	memset(mx, 0x80, sizeof(mx));
	for (int len = 1; len <= n; ++len) {
		if (!chk[len]) continue;
		vec.push_back(len);
	}
	for (int i = 1; i <= n; ++i) {
		for (int len : vec)
			if (i + len - 1 <= n)
				s[len].insert(sum[i + len - 1] - sum[i - 1]);
		for (int len : vec)
			if (i - len >= 1)
				s[len].erase(sum[i - 1] - sum[i - len - 1]);
		for (int len : vec)
			if (mx[len] != s[len].top()) {
				mx[len] = s[len].top();
				if (!flag) modify(1, 1, n, len, mx[len]);
			}
		for (int j = 1; j <= q; ++j)
			ans[j] ^= (unsigned long long)i * (flag? mx[L[j]] : query(1, 1, n, L[j], R[j]));
	}
	for (int j = 1; j <= q; ++j) cout << ans[j] << endl;
	return 0;
}