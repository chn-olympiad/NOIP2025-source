#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=8010;
template<typename type_of_read>
inline void read(type_of_read &x)
{
	type_of_read f=1;x=0;char s=getchar();
	while(s<'0'||s>'9'){if(s=='-')f=-1;s=getchar();}
	while(s>='0'&&s<='9'){x=x*10+s-'0';s=getchar();}
	x*=f;
}
ll T,n,m,fa[N],a[500],dep[N],son[N],cnt,ans;
ll minn[500];
bool vis[500][500];
vector<ll> e[N];
void dfs(ll u,ll fat)
{
	dep[u]=dep[fat]+1;
	if(e[u].size()==0)
	{
		son[++cnt]=u;
		return ;
	}
	for(int i=0;i<e[u].size();i++)
	{
		ll v=e[u][i];
		dfs(v,u);
	}
}
void dfs2(ll u,ll fat)
{
	for(int i=0;i<e[u].size();i++)
	{
		ll v=e[u][i];
		dfs2(v,u);
	}
	for(int i=0;i<=n;i++)
	{
		if(!vis[u][i])
		{
			minn[u]=i;
			break;
		}
	}
	a[u]=minn[u];
	ll tmp=u;
	while(tmp)
	{
		vis[tmp][a[u]]=1;
		tmp=fa[tmp];
	}
	for(int i=0;i<e[fa[u]].size();i++)
	{
		ll v=e[fa[u]][i];
		vis[v][a[u]]=1;
	}
}
ll qiu()
{
	for(int i=0;i<=n;i++)
	{
		for(int j=0;j<=n;j++)
		{
			vis[i][j]=0;
		}
	}
	for(int i=1;i<=n;i++)
	{
		ll tmp=i;
		while(tmp)
		{
			vis[tmp][a[i]]=1;
			tmp=fa[tmp];
		}
	}
	ll sum=0;
	for(int i=1;i<=n;i++)
	{
		for(int j=0;j<=n;j++)
		{
			if(!vis[i][j])
			{
				sum+=j;
				break;
			}
		}
	}
	return sum;
}
void dfs_sub(ll level)
{
	if(level==n)
	{
		ans=max(ans,qiu());
		return ;
	}
	for(int i=0;i<n;i++)
	{
		a[level+1]=i;
		dfs_sub(level+1);
		a[level+1]=-1;
	}
	return ;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	read(T);
	while(T--)
	{
		read(n),read(m);
		dep[0]=-1;
		cnt=0;
		for(int i=1;i<=n;i++) e[i].clear();
		for(int i=2;i<=n;i++)
		{
			read(fa[i]);
			e[fa[i]].push_back(i);
		}
		ans=0;
		if(n<=7)//1,2 8 pts
		{
			dfs_sub(0);
			printf("%lld\n",ans);
			continue;
		}
		dfs(1,0);
		memset(minn,0,sizeof(minn));
		memset(vis,0,sizeof(vis));
		dfs2(1,0);
		ans=0;
		ans=qiu();
		//for(int i=1;i<=n;i++) ans+=a[i]+1;
		printf("%lld\n",ans);
	}
	return 0;
}
