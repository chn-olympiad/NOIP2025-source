#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m;

#define pii pair<int,int>
#define fi first
#define se second

int f[30][30];
int ans;
int vis[30];
pii a[30],b[30];

bool cmp(pii x,pii y)
{
	if(y.se * vis[x.fi] == x.se * vis[y.fi]) return (x.se == y.se ? x.fi < y.fi : x.se > y.se);
	return x.se * vis[y.fi] > y.se * vis[x.fi];
}

const int inf = 0x3f3f3f3f3f3f3f3f;
const int mod = 998244353;


void dfs(int pos)
{
	if(pos >= n + 1)
	{
		for(int i = 1;i <= n;i++) b[i] = a[i];
		sort(b + 1,b + n + 1,cmp);
		int res = 0,sum = m;
		for(int i = 1;i <= n;i++) 
			if(sum >= vis[b[i].fi]) 
			{
				sum -= vis[b[i].fi];
				res += b[i].se;
			}
		
		for(int i = 0;i <= n;i++)
			for(int j = 0;j <= m;j++)
				f[i][j] = -inf;
		f[0][0] = 0;
		for(int i = 1;i <= n;i++)
		{
			for(int j = 0;j <= m;j++)
			{
				f[i][j] = max(f[i][j],f[i - 1][j]);
				if(j >= vis[i]) f[i][j] = max(f[i][j],f[i - 1][j - vis[i]] + a[i].se);
			}
			for(int j = 1;j <= m;j++) f[i][j] = max(f[i][j],f[i][j - 1]);
		}
		if(res == f[n][m]) ans++;
		if(ans >= mod) ans -= mod;
//		for(int i = 1;i <= n;i++) cout << vis[i] << " ";
//		cout << "resrss::";
//		cout << res << " " << f[n][m] << "\n";
		return;
	}
	vis[pos] = 1;
	dfs(pos + 1);
	vis[pos] = 2;
	dfs(pos + 1);
}
void solve()
{
	cin >> n >> m;
	ans = 0;
	for(int i = 1;i <= n;i++) cin >> a[i].se,a[i].fi = i;
	dfs(1);
	cout << ans << "\n";
	return;
}
// 不知道为什么没有想出来这题，感觉枚举 z 那个东西是很对的，只是说需要考虑一些重复的问题
// 终究还是太菜了
// 可能从最开始看到这题就开始写暴力会很快
// 不知道挂在哪了，可能是判错了很多边界条件
// 总而言之，感觉没有打出应该有的水平
// 一等也没了吧

// 感觉这场大众分应该比去年低，但是应该一等没了
// 可惜了
// 不应该盲目去冲正解啊 
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int c,t;
	cin >> c >> t;
	while(t--) solve();
	return 0;
}
