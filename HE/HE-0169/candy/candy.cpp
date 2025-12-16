#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll cand[(int)1e5 + 1][2];
priority_queue<ll, vector<ll>, greater<ll> > pq;

int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ll n, m, cnt = 0;
	ll minsum = 1e11, minfc = 1e11;
	scanf("%lld%lld", &n, &m);
	for (int i = 0; i < n; i++)
	{
		scanf("%lld%lld", &cand[i][0], &cand[i][1]);
		if (cand[i][0] < cand[i][1])
			pq.push(cand[i][0]);
		minsum = min(minsum, cand[i][0] + cand[i][1]);
	}
	while (!pq.empty() && m >= pq.top())
	{
		if (pq.top() <= minsum / 2)
		{
			m -= pq.top();
			cnt++;
		}
		pq.pop();
	}
	cnt += m / minsum * 2;
	m %= minsum;
	for (int i = 0; i < n; i++)
		minfc = min(minfc, cand[i][0]);
	if (m >= minfc) cnt++;
	printf("%lld", cnt);
	fclose(stdin);
	fclose(stdout);
	return 0;
}
