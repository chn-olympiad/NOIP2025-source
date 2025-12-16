#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

inline ll read()
{
	ll res = 0; char ch = getchar(); /*bool f = 0;*/
	while (isspace(ch)) ch = getchar();
	while (!isspace(ch)) res = (res << 3) + (res << 1) + (ch ^ 48), ch = getchar();
	return res;
}

const int MAXN = 1e5 + 10;

const ll INF = 1e18;

int n; ll m, x[MAXN], y[MAXN];

int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	n = read(), m = read();
	for (int i = 1; i <= n; i++) x[i] = read(), y[i] = read();
	
	ll d = INF;
	for (int i = 1; i <= n; i++) d = min(d, x[i] + y[i]);
	sort(x + 1, x + n + 1);
	
	ll ans = m / d * 2, x_sum = 0;
	for (int i = 1; i < n; i++)
	{
		x_sum += x[i]; if (m - x_sum < 0) break;
		ans = max(ans, i + (m - x_sum) / d * 2);
	}
	printf("%lld", ans);
	
	return 0;
}
/*
5 100
10 100
12 1

5 105 110 210 215 315
10 110 120 220 230 330
12 13 25 26 38 39

5 52.5 36.7 52.5 43 52.5
10 55 40 55 46 55
12 6.5 8.3 6.5 7.6 6.5
*/
