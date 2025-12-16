#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
const ll N = 50010, INF = (ll)1e18;
ll n, q, a[N], sum[N], ret[N];
void solve()
{
	scanf("%lld", &n);
	for (ll i = 1; i <= n; i++) scanf("%lld", &a[i]), sum[i] = sum[i-1] + a[i];
	scanf("%lld", &q);
	while (q--)
	{
		ll L, R; scanf("%lld%lld", &L, &R);
		for (ll i = 1; i <= n; i++) ret[i] = -INF;
		deque<ll> q;
		for (ll len = L; len <= R; len++)
		{
			while (!q.empty()) q.pop_back();
			for (ll i = 1; i <= n; i++)
			{
				ll tmp = -INF;
				if (i+len-1 <= n) tmp = sum[i+len-1] - sum[i-1];
				while (!q.empty() && q.front() <= i-len) q.pop_front();
				while (!q.empty() && sum[q.back()+len-1] - sum[q.back()-1] <= tmp) q.pop_back();
				if (tmp != -INF) q.push_back(i);
				ret[i] = max(ret[i], sum[q.front()+len-1] - sum[q.front()-1]);
			}
		} ull xxx = 0;
		for (ll i = 1; i <= n; i++) xxx ^= (ull)i * ret[i];
		printf("%llu\n", xxx);
	}
}

int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ll T = 1;
	while (T--) solve();
	return 0;
}

