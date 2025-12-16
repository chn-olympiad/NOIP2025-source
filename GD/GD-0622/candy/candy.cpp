#include <bits/stdc++.h>

using namespace std;
const int maxn = 100004;
const long long INF = 0x3f3f3f3f3f3f3f3f;
int n;
long long m, x[maxn], y[maxn]; 
long long v_comb[maxn];
long long min_comb = INF;
vector<long long> val;

int main()
{
	freopen("candy.in", "r", stdin); 
	freopen("candy.out", "w", stdout); 
	cin.tie(0); ios::sync_with_stdio(0);
	cin>>n>>m;
	// priority_queue<long long, vector<long long>, greater<long long>> pq;
	// priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<pair<long long, int>>> pq;
	// priority_queue<pair<long long, pair<int, int> >, vector<pair<long long, pair<int, int> > >, greater<pair<long long, pair<int, int> > > > pq;
	priority_queue<pair<long long, long long>, vector<pair<long long, long long> >, greater<pair<long long, long long> > > pq;
	// (val, state), state=0: x, state=(id, xORy), xORy=0-> x, xORy=1-> y
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		v_comb[i] = x[i]+y[i];
		// min_comb = min(min_comb, v_comb[i]);
		// pq.push({x[i], {i, 0}});
		pq.push({x[i]*2, y[i]*2});
		pq.push({v_comb[i], -1}); // 这个 表示 comb 
	}
	long long ans = 0;
	// ans += 2*(m/min_comb);
	// m = m - (m/min_comb)*min_comb;
	// printf("m=%lld\n", m);
	// 接下来不可能再选择两个一组 只能选第一个
	while(!pq.empty())
	{
		// printf("ans=%lld, val: %lld, m=%lld, m-u=%lld\n", ans, u, m, m-u);
		auto u = pq.top();
		if(u.second == -1)
		{
			if(m - u.first < 0)
			{
				pq.pop();
				continue;
			}
			ans += 2*(m/u.first);
			m = m -  (m/u.first)*u.first;
			// ans += 2;
			continue;
		}
		if(m - u.first/2 < 0) break;
		m -= u.first/2;
		ans++;
		pair<long long, long long> cur = {u.second, u.first};
		pq.pop(); 
		pq.push(cur);
	}
	cout<<ans<<'\n';
	return 0;
}


