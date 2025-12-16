#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef pair<int, int> pii;

const int MAXN = 1e5 + 10;

int n, x[MAXN], y[MAXN], w; ll m, ans;

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m), w = 2e9;
	for (int i = 1; i <= n; i++) scanf("%d%d", &x[i], &y[i]), w = min(w, x[i] + y[i]);
	sort(x + 1, x + n + 1);
	for (int i = 0; i <= n; i++) {
		m -= x[i]; if (m < 0) break;
		ans = max(ans, i + m / w * 2);
	}
	printf("%lld", ans);
}
