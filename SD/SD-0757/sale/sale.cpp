#include <bits/stdc++.h>
using namespace std;
int n,m,a[5005],w[5005];
long long maxa,ans,mod = 998244353;
struct node
{
	int a,w,cnt;
	double b;
}s[5005];
int cmp(node x,node y)
{
	if(x.b != y.b)
	{
		return x.b > y.b;
	}
	if(x.a != y.a)
	{
		return x.a > y.a;
	}
	return x.cnt < y.cnt;
}
void dfs2(int x,long long y,long long z)
{
	if(x == n + 1)
	{
		maxa = max(maxa,y);
		return;
	}
	dfs2(x + 1,y,z);
	if(z >= w[x])
	{
		dfs2(x + 1,y + a[x],z - w[x]);
	}
}
void dfs1(int x)
{
	if(x == n + 1)
	{
		for(int i = 1;i <= n;i++)
		{
			s[i].a = a[i];
			s[i].w = w[i];
			s[i].cnt = i;
			s[i].b = a[i] * 1.0 / w[i];
		}
		sort(s + 1,s + n + 1,cmp);
		int m1 = m;
		long long sum = 0;
		for(int i = 1;i <= n;i++)
		{
			if(s[i].w > m1)
			{
				continue;
			}
			m1 -= s[i].w;
			sum += s[i].a;
		}
		maxa = 0;
		dfs2(1,0,m);
		ans = (ans + (sum == maxa)) % mod;
		return;
	}
	w[x] = 1;
	dfs1(x + 1);
	w[x] = 2;
	dfs1(x + 1);
	w[x] = 0;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int e,t;
	scanf("%d%d",&e,&t);
	while(t--)
	{
		scanf("%d%d",&n,&m);
		for(int i = 1;i <= n;i++)
		{
			scanf("%d",&a[i]);
		}
		ans = 0;
		dfs1(1);
		printf("%lld\n",ans);
	}
	return 0;
}
