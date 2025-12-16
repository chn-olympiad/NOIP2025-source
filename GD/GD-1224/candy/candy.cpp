#include <bits/stdc++.h>
using namespace std;

int n, x[100100], y[100100];
long long m, tot[100100];
vector<pair<int, int>> v;

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	for (int i = 1; i <= n; i++)
		scanf("%d%d", &x[i], &y[i]), tot[i] = x[i] + y[i];
	sort(tot + 1, tot + n + 1);
	sort(x + 1, x + n + 1);
	long long ans = 0, i;
	for (i = 1; i <= n; ) {
		if (min(1ll * x[i] + x[i + 1], tot[1]) > m)
			break;
		if (x[i] + x[i + 1] <= tot[1])
			ans += 2, m -= x[i] + x[i + 1], v.push_back({i, i + 1}), i += 2;
		else
			ans += 2, m -= tot[1];
	}
	while (m >= x[i] && i <= n)
		m -= x[i], ans++, i++;
	for (auto i : v) {
		if (tot[1] - (x[i.first] + x[i.second]) <= m) {
			bool b = false;
			m -= tot[1] - (x[i.first] + x[i.second]);
			if (x[i.first] <= m)
				ans++, m -= x[i.first], b = true;
			if (x[i.second] <= m)
				ans++, m -= x[i.second], b = true;
			if (!b) 
				m += tot[1] - (x[i.first] + x[i.second]);
		}
	}
	printf("%d\n", ans); 
} 
