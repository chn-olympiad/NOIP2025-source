#include <bits/stdc++.h>

using namespace std;
const int mod = 998244353;
const int maxn = 5004;
int c, t;
int n, m;
int a[maxn];

void solve1()
{
	cin>>n>>m;
	for(int i=0;i<n;i++) cin>>a[i]; // 0-based
	int ans = 0;
	for(int i=0;i<(1<<n);i++) // w \in{1, 2}
	{
		int max_sol = -1, cur_m = m;
		//for(int k=0;k<n;k++) printf("w[%d]: %d, \n", k, 1+((i>>k)&1));
		for(int j=0;j<(1<<n);j++) // 买 / 不买
		{
			int val_require = 0, cur_sol = 0;
			for(int k=0;k<n;k++)
			{
				//printf("buy[%d]: %d, \n", k, ((j>>k)&1));
				if(~(j>>k)&1) continue;
				// if(val_require + 1 + ((j>>k)&1) > cur_m) break;
				val_require += 1 + ((i>>k)&1);
				cur_sol += a[k];
			}
			//printf("sol:%d, req:%d\n", cur_sol, val_require);
			if(val_require > m) continue;
			max_sol = max(max_sol, cur_sol);
		}
		// printf("max: %d\n", max_sol);
		
		priority_queue<pair<int, pair<int, int> > > pq; // (a/w_i, (a, w_i))
		for(int k=0;k<n;k++) pq.push({a[k]*2/(1 + ((i>>k)&1)), {a[k], (1 + ((i>>k)&1) ) } });
		int r_sol = 0;
		while(!pq.empty())
		{
			// printf("r: %d -> %d\n", pq.top().first, pq.top().second);
			if(cur_m - pq.top().second.second < 0)
			{
				pq.pop();
				continue;
			}
			cur_m -= pq.top().second.second;
			r_sol += pq.top().second.first; pq.pop();
		}
		// printf("r: %d\n", r_sol);
		if(r_sol == max_sol) ans++; // colgem
		
		/*
		vector<pair<int, pair<int, int> > > vec; // (性价比, (原价, w) )
		for(int k=0;k<n;k++)
		{
			int w = (1 + ((i>>k)&1) );
			vec.push_back( {2*a[k]/w, {a[k], w} });
		}
		sort(vec.begin(), vec.end());
		int r_sol = 0;
		for(int j=vec.size()-1;j>=0;j--)
		{
			if(cur_m - vec[j].second.second < 0) continue;
			cur_m -= vec[j].second.second;
			r_sol += vec[j].second.first;
		}
		if(r_sol == max_sol) ans++;
		*/
	}
	cout<<ans%mod<<'\n';
}

void solve()
{
	solve1();
}

int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin.tie(0); ios::sync_with_stdio(0);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}

