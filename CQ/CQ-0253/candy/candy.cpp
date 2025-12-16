#include<bits/stdc++.h>
#define L(i,j,k) for(int i=(j);i<=(k);++i)
#define R(i,j,k) for(int i=(j);i>=(k);--i)
#define lb(x) (x&-x)
#define int long long

namespace qazabcdef1111 {
using namespace std;
using i64 = long long;

typedef long long ll;
typedef unsigned long long ull;
typedef pair<int, int> pii;
void chmax (int &x, int c) { x = max(x, c); }
void chmin (int &x, int c) { x = min(x, c); }

const int maxn = 1e5 + 10, mod = 998244353;
int N, M, A[maxn], B[maxn];
vector<int> G;

void solve() {
	cin >> N >> M;
	int mn = 1e18, pos = 0, res = 0;
	A[0] = 1e18;
	L (i, 1, N) { cin >> A[i] >> B[i], G.push_back(A[i]); }
	L (i, 1, N) {
		if (A[i] + B[i] < mn || (A[i] + B[i] < mn && A[i] < A[pos]))
			mn = A[i] + B[i], pos = i;
	}
	sort (G.begin(), G.end());
	res = max(res, M / mn * 2 + (M % mn > G[0]));
	// 要考虑 有没有覆盖到 Ai 
	for (int i = 0, now = 0, now2 = 0, f = 0; i < (int)G.size(); i++) {
		now += G[i];
		now2 += G[i] * ((i + 1) != pos);
		if ((i + 1) == pos) f = 1;
		res = max(res, (M >= now) * (i + 1) + max(0ll, M - now) / mn * 2);
		res = max(res, (M >= now2) * (i + 1 - f) + max(0ll, M - now2) / mn * 2);
	}
	cout << res << '\n';
}

signed main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int T = 1;
	while (T--) solve();
	return 0;
}
} signed main() {
	freopen ("candy.in", "r", stdin);
	freopen ("candy.out", "w", stdout);
	return qazabcdef1111::main();
}
/*
candy.exe < candy1.in > candy.out
fc candy1.ans candy.out
candy.exe < candy2.in > candy.out
fc candy2.ans candy.out
candy.exe < candy3.in > candy.out
fc candy3.ans candy.out
candy.exe < candy4.in > candy.out
fc candy4.ans candy.out
candy.exe < candy5.in > candy.out
fc candy5.ans candy.out
candy.exe < candy6.in > candy.out
fc candy6.ans candy.out
candy.exe < candy7.in > candy.out
fc candy7.ans candy.out
*/
