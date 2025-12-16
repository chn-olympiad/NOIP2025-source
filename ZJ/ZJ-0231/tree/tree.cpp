#include<bits/stdc++.h>
using namespace std;
#define LL long long
#define fre {freopen("tree.in","r",stdin);freopen("tree.out","w",stdout);}
LL T,n,m,siz[8050],dep[8050],fa[8050],son[8050],top[8050],ans;
vector<LL> e[8050];
void dfs1(LL x,LL fat)
{
	fa[x]=fat,++siz[x],dep[x]=dep[fat]+1;
	for(auto i:e[x])
	{
		//cout<<i<<endl;
		dfs1(i,x);
		siz[x]+=siz[i];
		if(siz[i]>siz[son[x]]) son[x]=i;
	}
}
void dfs2(LL x,LL topx)
{
	//cout<<x<<endl;
	top[x]=topx;
	if(son[x]) dfs2(son[x],topx);
	for(auto i:e[x])
	{
		
		if(i==son[x]) continue;
		dfs2(i,i);
	}
}
void dfs3(LL x,LL fat)
{
	if(fa[x]!=son[fa[fa[x]]]&&x==top[x]&&fa[x])  return;	
	ans+=siz[x]+1;
	if(son[x]) dfs3(son[x],x);
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	fre;
	cin>>T;
	while(T--)
	{
		cin>>n>>m;
		memset(son,0,sizeof son);
		memset(top,0,sizeof top);
		for(LL v,i=2;i<=n;++i)
		{
			cin>>v;
			e[v].push_back(i);
		}
		dep[0]=-1;
		dfs1(1,0);
		dfs2(1,1);
		for(LL i=1;i<=n;++i) if(top[i]==i) dfs3(i,fa[i]);
		cout<<ans<<endl;
	}
	return 0;
}
