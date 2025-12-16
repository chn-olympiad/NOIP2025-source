#include <bits/stdc++.h>

using namespace std;

const int N = 100010;
typedef long long ll;

int n;
ll m;
ll x[N], y[N];

int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i = 1; i <= n; i ++)
		scanf("%lld%lld", &x[i], &y[i]);
	ll t = 2e9;
	for (int i = 1; i <= n; i ++)
		t = min(t, x[i] + y[i]);
	sort(x + 1, x + n + 1);
	for (int i = 1; i <= n; i ++)
		x[i] += x[i - 1];
	ll res = 0;
	for (int i = 0; i <= n; i ++)
	{
		if (m < x[i]) continue;
		ll sum = i;
		sum += (m - x[i]) / t * 2;
		res = max(res, sum);
	}
	cout << res;
	
	return 0;
}
