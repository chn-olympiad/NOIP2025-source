#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n, m, *q, *p, sum = 0, pos = 1;
int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%lld%lld", &n, &m);
	q = new ll[n + 5](), p = new ll[n + 5]();
	for (ll i = 1; i <= n; ++ i)
	{
		ll j, k;
		scanf("%lld%lld", &j, &k);
		q[i] = j + k;
		p[i] = j;
	}
	sort(q + 1, q + n + 1);
	sort(p + 1, p + n + 1);
	while (p[pos] < q[1] / 2 && m >= p[pos] && pos <= n)
	{
		m -= p[pos];
		++ pos;
		++ sum;
	}
	if (pos <= n)
		sum += max(m / q[1] * 2 + (m % q[1]) / p[pos], (m + p[pos - 1]) / q[1] * 2 - 1);
	else
		sum += (m + p[pos - 1]) / q[1] * 2 + ((m + p[pos - 1]) % q[1]) / p[pos - 1];
	printf("%lld", sum);
	return 0;
}
