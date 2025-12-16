#include <bits/stdc++.h>
#define iinf 0x3f3f3f3f
#define linf 0x3f3f3f3f3f3f3f3fll
#define i64 long long
#define u64 unsigned long long
#define prs " \n"
using namespace std;
const int N=8010;
int t;
int n,m,p[N],ans1,ans2;
int siz[N],vt[N],sp[N],uss[N];
vector<int> e[N];
bool dfs1(int u,int fa)
{
	siz[u]=1;
	int sons=0;
	bool fg=0;
	for(int v:e[u])
	{
		if(v==fa) continue;
		bool fl=dfs1(v,u);
		fg|=(!fl);
//		vt[u]+=fl;
		siz[u]+=siz[v];
		if(!fl&&sons<siz[v])
			sons=siz[v],sp[u]=v;
	}
	vt[u]=siz[u]+!fg;
	return siz[u]==1;
}
void dfss1(int u,int fa)
{
	if(u==0) return;
	ans1+=vt[u];
	dfss1(sp[u],u);
}
bool dfs2(int u,int fa)
{
	siz[u]=1;
	int sons=0;
	bool fg=0;
	for(int v:e[u])
	{
		if(v==fa) continue;
		bool fl=dfs2(v,u);
		fg|=(!fl);
		vt[u]+=fl;
		siz[u]+=siz[v];
		if(!fl) sons=max(sons,uss[v]);
	}
	if(!fg)
	{
		vt[u]+=2;
		uss[u]=siz[u];
	}
	else vt[u]+=(uss[u]=sons+1);
	return siz[u]==1;
}
void dfss2(int u,int fa)
{
	if(siz[u]==1) return;
	ans2+=vt[u];
	for(int v:e[u])
	{
		if(v==fa) continue;
		dfss2(v,u);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=2;i<=n;i++)
			cin>>p[i];
		for(int i=1;i<=n;i++)
			e[i].clear();
		memset(vt,0,sizeof vt);
		memset(siz,0,sizeof siz);
		ans1=ans2=0;
		for(int i=2;i<=n;i++)
		{
			e[p[i]].push_back(i);
			e[i].push_back(p[i]);
		}
		dfs1(1,0);
		dfss1(1,0);
		memset(vt,0,sizeof vt);
		memset(siz,0,sizeof siz);
		memset(uss,0,sizeof uss);
		dfs2(1,0);
		dfss2(1,0);
		cout<<max(ans1,ans2)<<'\n';
	}
	return 0;
}


