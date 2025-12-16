#include<bits/stdc++.h>
using namespace std;
const int N = 5e4 + 10;
typedef long long LL;
typedef unsigned long long ull;
int n, q, L[N], R[N];
LL a[N], sum[N];
namespace Part1 {
	LL mx[N][40];
	ull ans[40][40];
	void solve() { // 长度不超过 32, O(n * 32^2) 预处理 
		memset(mx, 0xcf, sizeof mx);
		for(int i = 1; i <= n; i ++ ) {
			for(int len = 1; len <= 32; len ++ ) {
				for(int l = max(1, i - len + 1); l <= i; l ++ ) {
					int r = l + len - 1;
					mx[i][len] = max(mx[i][len], sum[r] - sum[l - 1]);
				}
			}
			for(int l = 1; l <= 32; l ++ ) {
				LL res = -1e18;
				for(int r = l; r <= 32; r ++ ) {
					res = max(res, mx[i][r]);
					ans[l][r] ^= ((ull)(1LL * i) * res);
				}
			}
		}
		for(int i = 1; i <= q; i ++ ) {
			printf("%llu\n", ans[L[i]][R[i]]);
		}
	}
}
namespace Part2 {
	inline LL calc(int x) { // 长度为 x 
		ull ans = 0;
		deque< int > q;
		for(int i = 1; i <= n; i ++ ) {
			while(!q.empty() && i - q.front() + 1 > x) q.pop_front();
			if(i + x - 1 <= n) {
				while(!q.empty() && sum[i + x - 1] - sum[i - 1] >= sum[q.back() + x - 1] - sum[q.back() - 1]) q.pop_back();
				q.push_back(i);
			}
			ans ^= ((ull)(1LL * i) * (sum[q.front() + x - 1] - sum[q.front() - 1]));
		}
		return ans;
	}
	void solve() {
		for(int i = 1; i <= q; i ++ ) {
			printf("%llu\n", calc(L[i]));
		}
	}
}
namespace Part3 {
	const int M = 3e3 + 10;
	LL Res[M][M];
	inline void calc(int x) { // 长度为 x 
		ull ans = 0;
		deque< int > q;
		for(int i = 1; i <= n; i ++ ) {
			while(!q.empty() && i - q.front() + 1 > x) q.pop_front();
			if(i + x - 1 <= n) {
				while(!q.empty() && sum[i + x - 1] - sum[i - 1] >= sum[q.back() + x - 1] - sum[q.back() - 1]) q.pop_back();
				q.push_back(i);
			}
			Res[i][x] = sum[q.front() + x - 1] - sum[q.front() - 1];
		}
	}
	void solve() {
		for(int i = 1; i <= n; i ++ ) calc(i);
		for(int i = 1; i <= q; i ++ ) {
			ull res = 0;
			for(int j = 1; j <= n; j ++ ) {
				LL mx = -1e18;
				for(int k = L[i]; k <= R[i]; k ++ ) mx = max(mx, Res[j][k]);
				res ^= ((ull)(1LL * j) * mx);
			}
			printf("%llu\n", res);
		}
	}
}
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%d", &n);
	for(int i = 1; i <= n; i ++ ) {
		scanf("%lld", &a[i]);
		sum[i] = sum[i - 1] + a[i];
	}
	scanf("%d", &q);
	bool f1, f2, f3;
	f1 = f2 = 1;
	for(int i = 1; i <= q; i ++ ) {
		scanf("%d%d", &L[i], &R[i]);
		if(R[i] > 32) f1 = 0;
		if(L[i] != R[i]) f2 = 0;
	}
	if(f1) Part1::solve();
	else if(f2) Part2::solve(); // 只有一种长度 
	else Part3::solve(); // 
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
