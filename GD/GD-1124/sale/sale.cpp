#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5005, Mod=998244353;

struct node
{
	int a, w;
}b[N];
int id, G, n, m, a[N], vis[N];
bool cmp(int a, int b)
{
	return a>b;
}
bool cmp2(node a, node b)
{
	return (a.a/a.w)>(b.a/b.w);
}
void upd(ll &to, ll from)
{
	to=(to+from);
	if (to>Mod) to-=Mod;
}
ll dfs(int p)
{
	ll ret=0;
	if (p>n)
	{
		int pos=0, pos1=0, t=m, ans1=0, ans2=0;
		vector<int> v[2];
		for (int i=1; i<=n; i++) v[vis[i]].push_back(a[i]);
		
		sort(v[0].begin(), v[0].end(), cmp);
		sort(v[1].begin(), v[1].end(), cmp);
		
		while (t>0)
		{
			if (pos>=v[0].size() && pos1>=v[1].size()) break;
			if (t==1 && pos>=v[0].size()) break;
			
			if (t>=2 && pos>=v[0].size()) t-=2, ans1+=v[1][pos1], pos1++;
			else if (pos1>=v[1].size()) t--, ans1+=v[0][pos], pos++;
			else
			{
				if (t>=2 && v[1][pos1]>2*v[0][pos]) t-=2, ans1+=v[1][pos1], pos1++;
				else t--, ans1+=v[0][pos], pos++;
			}
		}
		
//		if (vis[1]==1 && vis[2]==0 && vis[3]==1)
//		{
//			puts("");puts("");
//			for (int i=0; i<v[0].size(); i++) printf("%d ", v[0][i]);
//			puts("");
//			for (int i=0; i<v[1].size(); i++) printf("%d ", v[1][i]);
//			puts("");
//			printf("{%d %d}", pos, pos1);
//			puts("");puts("");
//		}
		
		if (pos>=2 && pos1<v[1].size() && v[0][pos-1]+v[0][pos-2]<v[1][pos1]) return 0;
		if (t==1 && pos>=1 && pos1<v[1].size() && v[0][pos-1]<v[1][pos1]) return 0;
		
//		for (int i=1; i<=n; i++) printf("%d ", vis[i]);
//		printf("[%d, %d]", ans1, ans2);
//		puts("");
		return 1;
	}
	
	vis[p]=0;
	upd(ret, dfs(p+1));
	
	vis[p]=1;
	upd(ret, dfs(p+1));
	
	return ret;
}
bool subA()
{
	ll ans=1;
	int ok=1;
	
	for (int i=2; i<=n; i++) if (a[i]!=a[i-1]) ok=0;
	
	if (ok)
	{
		for (int i=1; i<=n; i++) ans=ans*2%Mod;
		printf("%lld", ans);
		return 1;
	}
	return 0;
}
int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	scanf("%d%d", &id, &G);
	while (G--)
	{
		scanf("%d%d", &n, &m);
		for (int i=1; i<=n; i++) scanf("%d", &a[i]);
		
		if (subA()) continue;
		
		printf("%lld\n", dfs(1));
	}
	return 0;
} 
/*
0 1
3 2
3 3 3

0 1
3 2
1 3 5


0 1
5 5
4 3 1 1 2

0 1
5 5
483903342 
335678433 
241951671 
241951671 
251607302

1 3 5
1 1 2

f[i][j][1/2]:前 i 个数，第 i 个数选 1/2，上一个选 1 的在位置 j，合法方案数

i 选 1：
f[i][j][1] <- f[i-1][k][1]    a[k]+a[j]>a[i]


i 选 2：
 
*/
