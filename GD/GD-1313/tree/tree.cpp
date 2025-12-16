#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
#define int long long
#define debug 0

const int N = 8e3 + 10;
int n,m,f[N],t,p[N],cnt,ans,mex[N],a[N],tot;
vector <int> v[N],ad;

inline void adder(int x)
{
	ad.push_back(a[x]);
	for(int i = 0;i < v[x].size();i ++) adder(v[x][i]);
}

inline void gmex(int x)
{
	ad.clear();
	adder(x);
	sort(ad.begin(),ad.end());
	int pos = ad.size(),cnter = -1;
	for(int i = 0;i < ad.size();i ++)
	{
		int x = ad[i];
		if (i != 0 && ad[i] == ad[i - 1]) continue;
		cnter ++;
		if (x != cnter)
		{
			pos = cnter;
			break;
		}
	}
	mex[x] = pos;
}

inline void gans(int x)
{
	for(int i = 0;i < v[x].size();i ++)
	{
		int g = v[x][i];
		gans(g);
	}
	gmex(x);
	a[x] = mex[x];
	gmex(x);
	tot += mex[x];
}

inline void dfs(int step)
{
	if (step > cnt)
	{
		tot = 0;
		for(int i = 1;i <= n;i ++)
		gans(1);
		ans = max(ans,tot);
		return ;
	}
	for(int i = 0;i <= n;i ++)
	{
		a[p[step]] = i;
		dfs(step + 1);
		a[p[step]] = 0;
	}
}

signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> t;
	while (t --)
	{
		cin >> n >> m;
		for(int i = 1;i <= n;i ++) v[i].clear(),mex[i] = 0;
		for(int i = 2;i <= n;i ++) cin >> f[i],v[f[i]].push_back(i);
		if (m <= 1)
		{
			if (n == 1)
			{
				cout << 1 << endl;
				continue;
			}
			cout << n + 1 << endl;
			continue;
		}
		if (m == 2)
		{
			int ans = 0,maxn = 0;
			for(int i = 0;i < v[1].size();i ++)
			{
				int g = v[1][i];
				if (v[g].size() == 0) ans ++;
				else ans += 2 + v[g].size();
				if (v[g].size() + 1 > maxn) maxn = v[g].size() + 1;
				if (debug) cout << ans << ' ' << maxn << endl;
			}
			cout << ans + maxn + 1 << endl;
			continue;
		}
		cnt = ans = 0;
		for(int i = 1;i <= n;i ++)
			if (v[i].size() == 0)
				p[++cnt] = i;
		dfs(1);
		cout << ans << endl;
	}
	return 0;
}











