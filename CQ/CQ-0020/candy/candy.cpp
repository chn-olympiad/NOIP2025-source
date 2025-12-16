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

const int N = 100000 + 5;

int n;
i64 m, x[N], y[N], dist[N];

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = Read(), m = Read64();
	i64 ans = INF_64;
	for(int i = 1; i <= n; ++ i) {
		x[i] = Read(), y[i] = Read();
		dist[i] = x[i];
		ans = min(ans, x[i] + y[i]);
	}

	sort(dist + 1, dist + n + 1);

	i64 maxx = m / ans * 2;
	for(int i = 1; i <= n; ++ i) {
		if(m >= dist[i]) {
			m -= dist[i];
			maxx = max(maxx, i + m / ans * 2);
		}else break;
	}

	printf("%lld\n", maxx);

	return 0;
}