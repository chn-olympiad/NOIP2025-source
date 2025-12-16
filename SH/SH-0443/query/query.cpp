#include <bits/stdc++.h>
#define il inline
#define N 200010
using namespace std;
typedef long long ll;
typedef unsigned long long ull;

// !noip@Nov29,2025:dream

il ll read() {
	ll x = 0, f = 1;
	char ch = getchar();
	while (ch != '-' && !(ch >= '0' && ch <= '9')) ch = getchar();
	if (ch == '-') f = -1;
	else x = ch - '0';
	ch = getchar();
	while (ch >= '0' && ch <= '9')
		x = (x << 3) + (x << 1) + ch - '0', ch = getchar();
	return x * f;
}

ll n, Q, a[N], pS[N];
struct SegmentTree {
	ll l, r, Max, maxTag;
	#define L(id) tr[id].l
	#define R(id) tr[id].r
	#define M(id) tr[id].Max
	#define T(id) tr[id].maxTag
} tr[N * 4];
il void pushUp(ll id) {
	M(id) = max(M(id * 2), M(id * 2 + 1));
}
il void pushDown(ll id) {
	if (L(id) == R(id)) return;
	M(id * 2) = max(M(id * 2), T(id));
	T(id * 2) = max(T(id * 2), T(id));
	M(id * 2 + 1) = max(M(id * 2 + 1), T(id));
	T(id * 2 + 1) = max(T(id * 2 + 1), T(id));
	T(id) = -(1ll << 60);
}
il void Print(ll id) {
	printf("Node %lld : Range = [%lld, %lld], ", id, L(id), R(id));
	printf("Max = %lld, maxTag = %lld\n", M(id), T(id));
	if (L(id) == R(id)) return; Print(id * 2); Print (id * 2 + 1);
}
il void Buildtree(ll id, ll l, ll r) {
	L(id) = l; R(id) = r;
	M(id) = T(id) = -(1ll << 60);
	if (L(id) == R(id)) return;
	ll mid = (l + r) / 2;
	Buildtree(id * 2, l, mid);
	Buildtree(id * 2 + 1, mid + 1, r);
	pushUp(id);
}
il void modify(ll id, ll l, ll r, ll mx) {
	pushDown(id);
	if (l > R(id) || L(id) > r) return;
	if (l <= L(id) && R(id) <= r) {
		M(id) = max(M(id), mx);
		T(id) = max(T(id), mx);
		return;
	}
	modify(id * 2, l, r, mx);
	modify(id * 2 + 1, l, r, mx);
	pushUp(id);
}
il ll query(ll id, ll x) {
	pushDown(id);
	if (x > R(id) || L(id) > x) return -(1ll << 60);
	if (x <= L(id) && R(id) <= x) return M(id);
	return max(query(id * 2, x), query(id * 2 + 1, x));
}

int main() {
	freopen ("query.in", "r", stdin);
	freopen ("query.out", "w", stdout);
	n = read();
	for (int i = 1; i <= n; ++i) a[i] = read();
	for (int i = 1; i <= n; ++i) pS[i] = pS[i - 1] + a[i];
	Q = read();
	while (Q--) {
		ll L, R;
		L = read(); R = read();
		Buildtree(1, 1, n);
		for (int len = L; len <= R; ++len)
			for (int i = 1; i + len - 1 <= n; ++i) {
				ll j = i + len - 1, val = pS[j] - pS[i - 1];
				modify(1, i, j, val);
//				cout << i << " " << j << " " << val << "\n";
//				Print(1);
			}
		ull res = 0;
		for (int i = 1; i <= n; ++i) {
			ll oT = query(1, i);
			ull oX = oT; oX *= i;
			res ^= oX;
		}
		cout << res << "\n";
	}
	return 0;
}



