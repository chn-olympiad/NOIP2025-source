#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define int ll

const int N = 100000 + 100;
const int inf = 998244353;
using namespace std;

int read () {
	int x = 0, k = 1; char c = getchar();
	while (c < '0' || c > '9') { if (c == '-') k = -1; c = getchar(); }
	while (c >= '0' && c <= '9') x = (x << 3) + (x << 1) + (c ^ 48), c = getchar();
	return x * k;
}

int c, T;
int n, m, a[N];

namespace Sol1 {
	using Pii = array<int, 2>; Pii b[N]; bool c[N];

	bool calc () {
		sort(b + 1, b + 1 + n, [](Pii A, Pii B){ if (A[0] != B[0]) return A[0] > B[0]; return A[0] * A[1] > B[0] * B[1]; });

		int mm = m, cnt = 0;
		for (int i = 1; i <= n; ++i) c[i] = 0;
		for (int i = 1; i <= n; ++i) if (mm >= b[i][1]) mm -= b[i][1], cnt += b[i][0] * b[i][1], c[i] = 1;

//		cout << "B: " << endl;
//		for (int i = 1; i <= n; ++i) cout << b[i][0] << " " << b[i][1] << " " << c[i] << " " << cnt << endl;

		int All = (1ll << n) - 1, ret = 0;
		for (int S = 0; S <= All; ++S) {
			int sum = 0, cost = 0;		
			for (int i = 1; i <= n; ++i) if ((S >> (i - 1)) & 1) sum += b[i][0] * b[i][1], cost += b[i][1];
			if (cost <= m) ret = max(ret, sum);
		}

		return (cnt == ret);
	}

	void solve () {
		int All = (1ll << n) - 1, ret = 0;
		for (int i = 1; i <= n; ++i) a[i] *= 2;
		for (int S = 0; S <= All; ret += calc(), ++S) for (int i = 1, w; i <= n; ++i) w = 1 + ((S >> (i - 1)) & 1), b[i][0] = a[i] / w, b[i][1] = w;
		cout << ret << endl;
	}
}

void work () {
	n = read(), m = read();
	for (int i = 1; i <= n; ++i) a[i] = read();
	if (m == 2 * n - 1) {
		int ret = 1; for (int i = 1; i <= n; ++i) ret = ret * 2 % inf; cout << ret << endl;
	} else if (n <= 40) Sol1::solve();	
}

signed main () {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	c = read(), T = read();
	while (T--) work();
	return 0;
}

/*
0 1
3 2
1 3 5

3 4
2 6 10


*/
