#include <bits/stdc++.h>
#define LL long long
#define PII pair <LL, LL>
using namespace std;
const LL N = 1e5 + 5;
LL n, m, ans;
LL a[N], b[N];
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios :: sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> n >> m;
	LL mini = 1e18;
	for(LL i = 1; i <= n; i ++ ) {
		cin >> a[i] >> b[i];
		mini = min(mini, a[i] + b[i]);
	}
	ans = m / mini * 2;
	sort(a + 1, a + n + 1);
	for(LL i = 1, sum = 0; i <= n; i ++ ) {
		sum += a[i];
		if(sum <= m) ans = max(ans, i + (m - sum) / mini * 2);
	}
	cout << ans;
	return 0;
}
//long long

