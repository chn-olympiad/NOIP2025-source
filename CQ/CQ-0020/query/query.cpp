#include <bits/stdc++.h>

#define i64 long long
#define u64 unsigned long long

#define pii pair<int, int>
#define fi first
#define se second
#define mp make_pair
#define eb emplace_back

using namespace std;

const int INF_32 = 1e9;
const i64 INF_64 = 1e18;

inline int Read() {int res; return scanf("%d", &res), res; }
inline i64 Read64() {i64 res; return scanf("%lld", &res), res; }

const int N = 50000 + 5, Q = 1024 + 5;

int n, q, a[N], L[Q], R[Q];

bool Check1() {
	for(int i = 1; i <= q; ++ i) if(R[i] > 32) return false;
	return true;
}

namespace Subtask1 {
	const int M = 32 + 1;
	
	i64 sum[N], f[N][M][M];
	
	int main() {
		for(int i = 1; i <= n; ++ i) sum[i] = sum[i - 1] + a[i];
		
		for(int i = 1; i <= n; ++ i) {
			for(int j = 1; j <= 32; ++ j) {
				for(int k = 1; k <= 32; ++ k) f[i][j][k] = -INF_64; 
			}
			
			for(int j = max(1, i - 32 + 1); j <= i; ++ j) {
				for(int k = i; k <= min(n, i + 32 - 1); ++ k) {
					if(k - j + 1 <= 32) f[i][k - j + 1][k - j + 1] = max(f[i][k - j + 1][k - j + 1], sum[k] - sum[j - 1]);
				}
			}
//			cout << f[i][2][2] << endl;
			for(int len = 2; len <= 32; ++ len) {
				for(int l = 1; l <= 32 - len + 1; ++ l) {
					int r = l + len - 1;
					f[i][l][r] = max(f[i][l + 1][r], f[i][l][r - 1]);
				}
			}
//			cout << f[i][2][2] << endl;
		}
		
		for(int i = 1; i <= q; ++ i) {
			u64 t = 0;
			for(int j = 1; j <= n; ++ j) {
				t ^= (u64)j * f[j][L[i]][R[i]];
			}
			printf("%llu\n", t);
		}
		
		return 0;
	}
}

bool Check2() {
	for(int i = 1; i <= q; ++ i) if(R[i] != L[i]) return false;
	return true;
}

namespace Subtask2 {
	i64 sum[N];
	i64 qq[N], id[N], hh, tt;
	int main() {
		for(int i = 1; i <= n; ++ i) sum[i] = sum[i - 1] + a[i];
		for(int T = 1; T <= q; ++ T) {
			int len = L[T];
			hh = 1, tt = 0;
			u64 t = 0;
			for(int i = 1; i <= n; ++ i) {
				if(i + len - 1 <= n) {
					while(hh <= tt && qq[tt] <= sum[i + len - 1] - sum[i - 1]) tt --;
					qq[++ tt] = sum[i + len - 1] - sum[i - 1], id[tt] = i;
				}
				while(hh <= tt && id[hh] < i - len + 1) hh ++;
				t ^= (u64)i * qq[hh];
			}
			printf("%llu\n", t);
		}
		return 0;
	}
}

namespace Subtask3 {
	i64 sum[N], ans[N];
	i64 qq[N], id[N], hh, tt;
	int main() {
		for(int i = 1; i <= n; ++ i) sum[i] = sum[i - 1] + a[i];
		for(int len = L[1]; len <= R[1]; ++ len) {
			hh = 1, tt = 0;
			for(int i = 1; i <= n; ++ i) {
				if(i + len - 1 <= n) {
					while(hh <= tt && qq[tt] <= sum[i + len - 1] - sum[i - 1]) tt --;
					qq[++ tt] = sum[i + len - 1] - sum[i - 1], id[tt] = i;
				}
				while(hh <= tt && id[hh] < i - len + 1) hh ++;
				ans[i] = max(ans[i], qq[hh]);
			}
		}
		
		u64 t = 0;
		for(int i = 1; i <= n; ++ i) {
			t ^= (u64)i * ans[i];
		}
		printf("%llu\n", t);
		
		return 0;
	}
}

namespace Subtask4 {
	const int M = 3000 + 5, M2 = 15;
	i64 sum[N], ans[M][M], st[M2][M];
	i64 qq[N], id[N], hh, tt;
	u64 t[N];
	
	i64 Get(int l, int r) {
		int len = log2(r - l + 1);
		return max(st[len][l], st[len][r - (1 << len) + 1]);
	}
	
	int main() {
		for(int i = 1; i <= n; ++ i) sum[i] = sum[i - 1] + a[i];
		for(int len = 1; len <= n; ++ len) {
			hh = 1, tt = 0;
			for(int i = 1; i <= n; ++ i) {
				if(i + len - 1 <= n) {
					while(hh <= tt && qq[tt] <= sum[i + len - 1] - sum[i - 1]) tt --;
					qq[++ tt] = sum[i + len - 1] - sum[i - 1], id[tt] = i;
				}
				while(hh <= tt && id[hh] < i - len + 1) hh ++;
				ans[i][len] = qq[hh];
			}
		}
		
		int sq = log2(n);
		for(int u = 1; u <= n; ++ u) {
			for(int i = 1; i <= n; ++ i) st[0][i] = ans[u][i];
			for(int i = 1; i <= sq; ++ i) {
				for(int j = 1; j <= n - (1 << i) + 1; ++ j) {
					st[i][j] = max(st[i - 1][j], st[i - 1][j + (1 << (i - 1))]);
				}
			}
			for(int i = 1; i <= q; ++ i) {
				t[i] ^= (u64)u * Get(L[i], R[i]);
			}
		}
		
		for(int i = 1; i <= q; ++ i) printf("%llu\n", t[i]);
		
		return 0;
	}
}

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	n = Read();
	for(int i = 1; i <= n; ++ i) a[i] = Read();
	q = Read();
	for(int i = 1; i <= q; ++ i) L[i] = Read(), R[i] = Read();
	
	if(Check1()) return Subtask1::main();
	if(Check2()) return Subtask2::main();
	if(q == 1 && n <= 1000) return Subtask3::main();
	if(q <= 3000 && q <= 50) return Subtask4::main();
	
	return 0;
}

