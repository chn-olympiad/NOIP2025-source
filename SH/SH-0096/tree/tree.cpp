#include <bits/stdc++.h>
using namespace std;

int T;
int n,m;
const int N=8007;
int p[N],sz[N],dep[N],son[N],h[N];
bool vis[N];
long long ans1,ans2;
vector<int> e[N];

int read()
{
	char ch=getchar();
	int res=0,f=1;
	while(!isdigit(ch))
	{
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(isdigit(ch))
	{
		res=res*10+ch-'0';
		ch=getchar();
	}
	return res*f;
}
void dfs1(int u,int fa)
{
	sz[u]=1;
	dep[u]=dep[fa]+1;
	for(auto v:e[u])
	{
		if(v==fa) continue;
		dfs1(v,u);
		sz[u]+=sz[v];
		h[u]=max(h[u],dep[v]);
		if(sz[son[u]]<sz[v]) son[u]=v;
	}
	cout<<u<<" "<<fa<<" "<<sz[son[u]]<<endl;
	ans1+=sz[son[u]];
}
//void dfs2(int u,int fa)
//{
//	for(auto v:e[u])
//	{
//		if(v==fa) continue;
//		if(!vis[u]) ans+=1;
//		dfs2(v,u);
//	}
//}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	T=read();
	while(T--)
	{
		n=read(),m=read();
		for(int i=2;i<=n;i++)
		{
			p[i]=read();
			e[i].push_back(p[i]);
			e[p[i]].push_back(i);
		}
		dfs1(1,0);
		cout<<max(ans1,ans2)<<"\n";
	}
	return 0;
}
