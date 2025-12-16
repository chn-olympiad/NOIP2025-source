#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
#define gc getchar()
#define pll pair<ll,ll>
#define val first
#define id second
const ll maxn=1e4+1010,mod=998244353,INF=1e18+1010;
inline void read(ll &x)
{
	x=0;char ch=gc;
	while(ch<'0'||ch>'9')ch=gc;
	while(ch>='0'&&ch<='9')x=(x<<1)+(x<<3)+(ch^48),ch=gc;
}
ll n,m,t,ans,maxx,tmp;
ll fa[maxn],son[maxn],top[maxn],pos[maxn],siz[maxn],dep[maxn],sumdep[maxn];
vector<ll> v[maxn];
void dfs1(ll x)
{
	dep[x]=dep[fa[x]]+1;//printf("1:%lld\n",x);
	sumdep[x]=dep[x];
	siz[x]=1;
	ll maxsiz=0;
	for(int i=0;i<v[x].size();i++)
	{
		dfs1(v[x][i]);
		siz[x]+=siz[v[x][i]];
		sumdep[x]+=sumdep[v[x][i]];
		if(sumdep[v[x][i]]>maxsiz)
		{
			maxsiz=sumdep[v[x][i]];
			son[x]=v[x][i];
		}
	}
}
void dfs2(ll x,ll tp,ll ps)
{
	//printf("2:%lld\n",x);
	top[x]=tp;pos[x]=ps;
	if(son[x])dfs2(son[x],tp,ps+1);
	for(int i=0;i<v[x].size();i++)
	{
		if(v[x][i]==son[x])continue;
		dfs2(v[x][i],v[x][i],1);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	read(t);
	while(t--)
	{
		ans=maxx=tmp=0;
		for(int i=0;i<=n;i++)v[i].clear();
		for(int i=0;i<=n;i++)fa[i]=son[i]=top[i]=pos[i]=siz[i]=sumdep[i]=dep[i]=0;
		read(n);read(m);
		fa[1]=0;
		for(int i=2;i<=n;i++)
		{
			read(fa[i]);
			v[fa[i]].pb(i);
		}
		dfs1(1);dfs2(1,1,1);
		for(int i=1;i<=n;i++)
		{
			maxx=0;tmp=i;
			while(tmp!=0)
			{
				maxx=max(pos[tmp],maxx);
				tmp=fa[top[tmp]];
			}
			//printf("%lld %lld\n",i,maxx);
			ans+=maxx;
		}
		printf("%lld\n",ans);
	}
	return 0;
}