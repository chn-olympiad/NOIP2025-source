#include<bits/stdc++.h>
const int N = 8005;
using namespace std;
int n,T,m,cnt,ans,p[N],h[N],a[N],s[N];
bitset<N> v[N];

struct edge
{
	int next,to;
}Edge[N<<1];

void add(int u,int v)
{
	Edge[++cnt].next = h[u];
	Edge[cnt].to = v;
	h[u] = cnt;
}

void check(int u)
{
	v[u] = 0;
	v[u][a[u]] = 1;
	for(int i = h[u];i;i=Edge[i].next)
	{
		int v_ = Edge[i].to;
		check(v_);
		v[u] |= v[v_];
	}
	for(int i = 0;i<=n;i++) if(!v[u][i]) {s[u] = i;break;}
}

void dfs(int step)
{
	if(step == n+1)
	{
		check(1);
		int sum = 0;
		for(int i = 1;i<=n;i++) sum += s[i];
		ans = max(ans,sum);
		return;	
	}
	for(int i = 0;i<n;i++)
	{
		a[step] = i;
		dfs(step+1);
		a[step] = 0;
	}
	return;
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--)
	{
		ans = cnt = 0;
		memset(h,0,sizeof(h));
		scanf("%d %d",&n,&m);
		for(int i = 2;i<=n;i++)
		{
			scanf("%d",&p[i]);
			add(p[i],i);
		}
		dfs(1);
		printf("%d\n",ans);
	}
	return 0;
}

/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
