#include <bits/stdc++.h>
#define llinf 1000000000000000000ll
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
template<typename T> inline void tmin(T& x, T y){x = min(x, y);}
template<typename T> inline void tmax(T& x, T y){x = max(x, y);}
const int N = 50005, M = 16;
int n, q, a[N], Lg[N];ull Xor;
ll s[N], s0[M][N], s1[M][N], g[N], h[N], f[M][M][N], ans[N], mxs;
inline ll qmin(int l, int r){if (l > r) return llinf;
int k = Lg[r - l];return min(s0[k][l], s0[k][r - (1 << k) + 1]);}
inline ll qmax(int l, int r){if (l > r) return -llinf;
int k = Lg[r - l];return max(s1[k][l], s1[k][r - (1 << k) + 1]);}
void doit(int l1, int r1, int l2, int r2, int L, int R){mxs = -llinf;
	for (int i = l2;i <= r2;i ++) h[i] = s[i] - qmin(max(l1 - 1, i - R), min(r1 - 1, i - L));
	for (int i = l1;i <= r1;i ++) h[i] = qmax(max(l2, i + L - 1), min(r2, i + R - 1)) - s[i - 1];
	for (int i = r2;i > l2;i --) tmax(h[i - 1], h[i]);
	for (int i = l1;i < r1;i ++) tmax(h[i + 1], h[i]);
	for (int i = l1;i <= r1;i ++) tmax(g[i], h[i]), tmax(mxs, h[i]);
	for (int i = l2;i <= r2;i ++) tmax(g[i], h[i]), tmax(mxs, h[i]);
}
void solve(int L, int R){
	for (int i = 1;i <= n;i ++) g[i] = -llinf;
	for (int i = 1;i + L <= n;i += L)
	doit(i, i + L - 1, i + L, min(i + L + L - 1, n), L, R);
	for (int i = 1;i + L + L <= n;i += L){
		doit(i, i + L - 1, i + L + L, min(i + L + L + L - 1, n), L, R);
		for (int j = i + L;j < i + L + L;j ++) tmax(g[j], mxs);
	}
	for (int i = 1;i + L - 1 <= n;i += L)
	for (int j = i;j < i + L;j ++) tmax(g[j], s[i + L - 1] - s[i - 1]);
}
int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> n;
	for (int i = 2;i <= n;i ++) Lg[i] = Lg[i >> 1] + 1;
	for (int i = 1;i <= n;i ++) cin >> a[i], s[i] = a[i] + s[i - 1];
	for (int i = 0;i <= n;i ++) s0[0][i] = s1[0][i] = s[i];
	for (int i = 1;i <= Lg[n];i ++)
	for (int j = 0;j + (1 << i) - 1 <= n;j ++)
	s0[i][j] = min(s0[i - 1][j], s0[i - 1][j + (1 << i - 1)]),
	s1[i][j] = max(s1[i - 1][j], s1[i - 1][j + (1 << i - 1)]);
	for (int i = 0;1 << i + 1 <= n + 1;i ++){
		solve(1 << i, (1 << i + 1) - 1);
		for (int k = 1;k <= n;k ++) f[i][i][k] = g[k];
	}
	for (int i = 0;1 << i <= n;i ++)
	for (int j = i + 1;1 << j + 1 <= n + 1;j ++)
	for (int k = 1;k <= n;k ++) tmax(f[i][j][k] = f[j][j][k], f[i][j - 1][k]);
	cin >> q;
	for (int L, R;q --;){cin >> L >> R, Xor = 0;
		for (int i = 1;i <= n;i ++) ans[i] = -llinf;
		int lz = Lg[L], rz = Lg[R];
		if (lz == rz){solve(L, R);
			for (int i = 1;i <= n;i ++) tmax(ans[i], g[i]);
		}
		else {
			solve(L, (1 << lz + 1) - 1), lz ++;
			for (int i = 1;i <= n;i ++) tmax(ans[i], g[i]);
			solve(1 << rz, R), rz --;
			for (int i = 1;i <= n;i ++) tmax(ans[i], g[i]);
			if (lz <= rz)
			for (int i = 1;i <= n;i ++) tmax(ans[i], f[lz][rz][i]);
		}
		for (int i = 1;i <= n;i ++) Xor ^= (ull)ans[i] * i;
		cout << Xor << '\n';
	}
}