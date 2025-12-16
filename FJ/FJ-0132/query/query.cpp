#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
#define pb emplace_back

const int N = 5e4 + 7;
int n, a[N], T; ll s[N << 1]; ull res;

signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%d", &n);
	for (int i = 1; i <= n; i++) scanf("%d", &a[i]), s[i] = s[i - 1] + a[i];
	scanf("%d", &T);
	for (int l, r; T--; res = 0) {
		scanf("%d%d", &l, &r);
		deque<pair<ll, int>> q;
		if (l == r) {
			ll tmp; ull tmp2;
			for (int i = 0; i <= n - l; i++) {
				tmp = s[i + l] - s[i];
				if (q.size() && q.front().first < tmp) q.emplace_front(tmp, i);
				else { while (q.size() && q.back().first < tmp) q.pop_back(); q.emplace_back(tmp, i); }
				while (q.front().second + l <= i) q.pop_front();
				tmp2 = q.front().first * (i + 1), res ^= tmp2;
			}
			for (int i = n - l + 1; i < n; i++) {
				while (q.front().second + l <= i) q.pop_front();
				tmp2 = q.front().first * (i + 1), res ^= tmp2;
			}
			printf("%llu\n", res);
		}
	}
}
