#include<bits/stdc++.h>
#define mod 998244353
using namespace std;
const int MXN  = 10020;
int n,m,f[MXN];
struct edge{
	int to,next;
}e[MXN];
int head[MXN],ecnt;
void add(int u,int v)
{
	e[++ecnt]={v,head[u]};
	head[u]=ecnt;
}

struct sq{
	int l,r;
}q[MXN];

struct pt
{
	int dfn,s;
}a[MXN];
int dfns;
void dfs(int u)
{
	a[u].dfn=++dfns;a[u].s=1;
	for(int i=head[u];i;i=e[i].next)
	{
		int v=e[i].to;
		dfs(v);
		a[u].s+=a[v].s;
	}
	q[u]={a[u].dfn,a[u].dfn+a[u].s-1};
}

int cnt[MXN];
int calc()
{
	int ans=0;
	for(int i=1;i<=n;i++)
	{
		int s=0;
		for(int j=q[i].l;j<=q[i].r;j++)
		{
			cnt[f[j]]++;
			while(cnt[s]) s++;
		}
		for(int j=q[i].l;j<=q[i].r;j++) cnt[f[j]]--;
		ans+=s;
	}
	return ans;
}

int sm()
{
	for(int i=1;i<=n;i++) f[i]=0;
	mt19937 rd(rand());
	int kans=calc(),ans=kans;
	double t=10000;
	while(t>=0.0001)
	{
		int u=rd()%n+1;
		int v=rd()%n;
		int w=f[u];
		f[u]=v;
		int vv=calc()-kans;
		if(exp(vv/t)>rd()%mod*1.0/mod) kans+=vv;
		else f[u]=w;
		ans=max(ans,kans);
		t=t*0.9998;
	}
	return ans;
}

int main()
{
	freopen("tree2.in","r",stdin);
//	freopen("tree.out","w",stdout);
	srand(mod);rand();
	int T;scanf("%d",&T);
	while(T--)
	{
		dfns=0,ecnt=0;
		memset(head,0,sizeof head);
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++)
		{
			int x;
			scanf("%d",&x);
			add(x,i);
		}
		dfs(1);
		int ans=0;
		for(int i=1;i<=4;i++) ans=max(ans,sm());
		printf("%d\n",ans);
	}
	return 0;
}
