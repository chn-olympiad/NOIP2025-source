#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;

namespace Method1{

const int MAXN = 3e3 + 5;
int n, q;
ll a[MAXN], s[MAXN];

ll sum(int l, int r) { return s[r] - s[l - 1]; }

ll f[MAXN][MAXN];

void Main() {
	scanf("%d", &n);
	for (int i = 1; i <= n; i++)
		scanf("%lld", &a[i]), s[i] = s[i - 1] + a[i];
	for (int len = 1; len <= n; len++) {
		deque<int> q;
		for (int i = 1; i <= n; i++) {
			while (!q.empty() && q.front() + len - 1 < i) q.pop_front();
			if (i + len - 1 <= n) {
				while (!q.empty() && sum(q.back(), q.back() + len - 1) <= sum(i, i + len - 1)) q.pop_back();
				q.push_back(i);	
			}
			f[i][len] = sum(q.front(), q.front() + len - 1);
		}
	}
	scanf("%d", &q);
	while (q--) {
		int l, r;
		scanf("%d%d", &l, &r);
		ull ans = 0;
		for (int i = 1; i <= n; i++) {
			ll p = f[i][l];
			for (int j = l; j <= r; j++) {
				p = max(p, f[i][j]);
			}
			ans ^= ull(i) * ull(p);
		}
		printf("%llu\n", ans);
	}
//	for (int i = 1; i <= n; i++) {
//		for (int j = 1; j <= n; j++)
//			printf("%lld ", f[i][j]);
//		printf("\n");
//	}
}

} // Method1

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	Method1::Main();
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
