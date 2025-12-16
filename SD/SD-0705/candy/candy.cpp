#include <bits/stdc++.h>
using namespace std;
int dp[6005][10005]; //dp[i][j] 表示当前选到第i个物品，已用了j元钱选到的糖数
#define int long long
int n, m, ans, k;
vector<pair<int, pair<int, int> > > p2;
vector<int> p1;
struct candy
{
	int x, y;
} c[1000005];

struct object
{
	int v, w;
};
vector<object> z;
bool cmp(candy A, candy B)
{
	if(A.x+A.y != B.x+B.y) return A.x+A.y < B.x+B.y;
	return A.x < B.x;
}
signed main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> n >> m;
	if(n <= 1000 && m <= 10000)
	{
		
	z.push_back({0, 0});
	for(int i = 1; i <= n; i++)
	{
		cin >> c[i].x >> c[i].y;
		z.push_back({c[i].x, 1});
		for(int j = 0; j <= 15; j++)
		{
			int C = 1ll<<j;
			if((c[i].x+c[i].y)*C > m) break;
			z.push_back({(c[i].x+c[i].y)*C, 2*C});
		}
	}
	int sz = z.size();
	for(int i = 1; i < sz; i++)
	{
		int v = z[i].v, w = z[i].w;
		for(int j = m; j >= 0; j--)
		{
			dp[i][j] = dp[i-1][j];
			if(j >= v)
				dp[i][j] = max({0ll+dp[i][j], dp[i-1][j-v]+w});
		}
	}
	for(int i = 0; i <= m; i++)
		ans = max(ans, 0ll+dp[z.size()-1][i]);
	cout << ans;
	return 0;
	}
	for(int i = 1; i <= n; i++)
	{
		cin >> c[i].x >> c[i].y;
	}
	sort(c+1, c+n+1, cmp);
	for(int i = 1; i <= n; i++)
	{
		p1.push_back(c[i].x);
		p2.push_back({c[i].x+c[i].y, {0, 0}}); 
	}
	sort(p1.begin(), p1.end());
	for(int i = 1; i < n; i += 2)
		p2.push_back({p1[i]+p1[i-1], {p1[i-1], p1[i]}});
	if(n&1) k = p1[n-1];
	p1.clear();
	sort(p2.begin(), p2.end());
	int ed = 0;
	for(int i = 0; i < p2.size(); i++)
	{
		int j = p2[i].first;
		if(m >= j)
		{
			if(!p2[i].second.first && !p2[i].second.second)
			{
				ans += 2*(m/j);
				m %= j; 
			}
			else
			{
				m -= j;
				ans += 2;
			}
		}
		else
		{
			ed = i;
			break;
		}
	}
	for(int i = ed; i < p2.size(); i++)
	{
		if(p2[i].second.first || p2[i].second.second)
		{
			p1.push_back(p2[i].second.first);
			p1.push_back(p2[i].second.second); 
		}
	}
	if(k) p1.push_back(k);
	for(int i = 0; i < p1.size(); i++)
	{
		int j = p1[i];
		if(m >= j)
		{
			m -= j;
			ans++;
		}
		else
			break;
	}
	cout << ans;
	return 0;
}
