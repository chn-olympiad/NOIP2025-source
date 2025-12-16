#include <bits/stdc++.h>
#define f first
#define s second
using namespace std;
const int N = 1e5 + 5;
typedef long long LL;
typedef pair<LL, LL> PII;
LL n, m;
PII candy[N];
bool cmp (PII a, PII b) {
	return a.f < b.f;
}
LL mi = 0x7fffffff, cnt, num, mi_num = 0x7fffffff;
LL res, ans;
LL sum[N];
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> candy[i].f >> candy[i].s;
		if (mi >= candy[i].f + candy[i].s) {
			mi = candy[i].f + candy[i].s;
			if (mi == candy[i].f + candy[i].s) {
				mi_num = min(mi_num, candy[i].s);
			}
		}
	}
	cnt = m / mi;
	num += m - cnt * mi;
	sort(candy + 1, candy + 1 + n, cmp);
	for (int i = 1; i <= n; i++) {
		sum[i] = sum[i - 1] + candy[i].f;
	}
	ans = max(ans, cnt * 2);
	for (int i = 1; i <= n; i++) {
		if (num >= sum[i]) {
			ans = max(ans, cnt * 2 + i);
			continue;
		}
		res = (sum[i] - num) / mi;
		if (res * mi < sum[i] - num) res++;
		if (res * mi >= sum[i] + mi_num) {
			ans = max(ans, (cnt - res) * 2 + i + 1);
		} else {
			ans = max(ans, (cnt - res) * 2 + i);
		}
	}
	cout << ans << endl;
	return 0;
}
