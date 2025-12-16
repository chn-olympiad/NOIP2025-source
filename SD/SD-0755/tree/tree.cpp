#include<bits/stdc++.h>
using namespace std;
const int MX = 2e4;
int mk[20][20];
int st[MX + 10],xt[MX + 10];
int v[MX + 10],cnt,n;
int a[MX + 10],sum,ans;
void ad(int x,int y)
{
	v[++cnt] = y;
	xt[cnt] = st[x];
	st[x] = cnt;
	return;
}
void cal(int x,int fa)
{
	mk[x][a[x]] = 1;
	for(int i = st[x];~i;i = xt[i])
	{
		if(v[i] == fa)
			continue;
		cal(v[i],x);
		for(int j = 0;j <= n - 1;++j)
		{
			if(mk[v[i]][j])
				mk[x][j] = 1;
		}
	}
	for(int j = 0;j <= n;++j)
	{
		if(!mk[x][j])
		{
			sum += j;
			break;
		}
	}
	return;
}
void dfs(int p)
{
	if(p == n + 1)
	{
		sum = 0;
		memset(mk,0,sizeof(mk));
		cal(1,0);
		ans = max(ans,sum);
		return;
	}
	for(int i = 0;i <= n - 1;++i)
	{
		a[p] = i;
		dfs(p + 1);
	}
	return;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t,m,p;
	scanf("%d",&t);
	while(t--)
	{
		cnt = 0;
		memset(st,-1,sizeof(st));
		memset(xt,0,sizeof(xt));
		memset(v,0,sizeof(v));
		scanf("%d%d",&n,&m);
		for(int i = 2;i <= n;++i)
		{
			scanf("%d",&p);
			ad(i,p);
			ad(p,i);
		}
		if(n <= 7)
		{
			ans = 0;
			dfs(1);
			printf("%d\n",ans);
		}
		else if(m == 1)
		{
			printf("%d\n",n + 1);
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
5
7 2
1 1 2 2 2 3
7 2
1 1 2 2 2 3
7 2
1 1 2 2 2 3
7 2
1 1 2 2 2 3
7 2
1 1 2 2 2 3
*/
