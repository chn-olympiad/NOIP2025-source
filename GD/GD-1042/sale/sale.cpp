#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pii pair<double ,int>
#define ft first
#define sd second

ll read()
{
	ll ret = 0 ,f = 1; char ch = getchar();
	while (ch < '0' || ch > '9') f = (ch == '-' ? -f : f) ,ch = getchar();
	while (ch >= '0' && ch <= '9') ret = ret * 10 + ch  - '0' ,ch = getchar();
	return ret * f;
}

int n ,m ,ans;
const int N = 22;
int vis[N] ,a[N];
pii b[N];
int f[N];

bool cmp(pii x ,pii y)
{
	if (x.ft != y.ft) return x.ft > y.ft;
	return a[x.sd] == a[y.sd] ? x.sd < y.sd : a[x.sd] > a[y.sd];
}

void dfs(int u)
{
	if (u > n)
	{
		for (int i = 1;i <= n;i++)
			b[i] = {a[i] / vis[i] ,i};
//		puts("");
		sort(b + 1 ,b + 1 + n ,cmp);
		int sum = 0 ,ret = 0;
		for (int i = 1;i <= n;i++) if (sum + vis[b[i].sd] <= m) sum += vis[b[i].sd] ,ret += a[b[i].sd];
//		printf("%d ",ret);
		memset(f ,-0x3f ,sizeof(f));
		f[0] = 0;
		for (int i = 1;i <= n;i++)
			for (int j = m;j >= vis[b[i].sd];j--)
				f[j] = max(f[j] ,f[j - vis[b[i].sd]] + a[b[i].sd]);
		int mx = 0;
		for (int i = 0;i <= m;i++) mx = max(mx ,f[i]);
//		printf("%d\n",mx);
		ans += (mx == ret);
		return ;
	}
	vis[u] = 1; dfs(u + 1);
	vis[u] = 2; dfs(u + 1);
}

void solve()
{
	n = read() ,m = read();
	
	for (int i = 1;i <= n;i++) a[i] = read();
	
	ans = 0;
	dfs(1);
	
	printf("%d\n",ans);
}

int main()
{
	freopen("sale.in" ,"r" ,stdin);
	freopen("sale.out" ,"w" ,stdout);
	int c = read() ,T = read();
	
	while (T--) solve();
	
	return 0;
}
/*
0 1
3 2
1 3 5

*/
