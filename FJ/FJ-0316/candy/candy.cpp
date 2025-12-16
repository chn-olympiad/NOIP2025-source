#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 10;
int n;
long long m;
long long ans;
struct Candy
{
	long long x, y, tot;
}candy[N];
vector<pair<long long, bool> > c;
int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for(int i = 1;i <= n;i ++)
	{
		cin >> candy[i].x >> candy[i].y;
		candy[i].tot = candy[i].x + candy[i].y;
		c.push_back({candy[i].x * 2, 0});
		c.push_back({candy[i].tot, 1});
	}
	sort(c.begin(), c.end());
	int idx = 0;
	for(idx = 0;idx < c.size();idx ++)
	{
		if(c[idx].second == 1)
		{
			if(m < c[idx].first) break;
			ans += m / c[idx].first * 2;
			m %= c[idx].first;
		}
		else
		{
			if(m < c[idx].first / 2) break;
			ans ++;
			m -= c[idx].first / 2;
		}
	}
	if(c[idx - 2].second == 0 && c[idx - 1].second == 1)
		ans = max(ans, ans - 1 + (m + c[idx - 2].first / 2) / c[idx - 1].first * 2);
	cout << ans << endl;
	return 0;
}
