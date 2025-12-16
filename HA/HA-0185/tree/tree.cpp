#include<iostream>
#include<cstdio>
#include<string>
#define ll long long
using namespace std;
ll read()
{
	ll x=0,f=1;
	char c=getchar();
	while(c<'0' || c>'9')
	{
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0' && c<='9') x=(x<<3)+(x<<1)+(c^48),c=getchar();
	return f*x;
}
ll t,m,n,ans=0;
ll nxt[500100],head[500100],to[500100],cnt;
ll f[500100],dep[500100],son[500100],siz[500100];
ll id[500100],top[500100],cntt;
void add(ll u,ll v)
{
	nxt[++cnt]=head[u];
	head[u]=cnt;
	to[cnt]=v;
}
void dfs1(ll rt,ll fa,ll deep)
{
	dep[rt]=deep;
	f[rt]=fa;
	siz[rt]=1;
	dep[rt]=deep;
	for(ll i=head[rt];i;i=nxt[i])
	{
		ll y=to[y];
		if(y==fa)continue;
		dfs1(y,rt,deep++);
		siz[rt]+=siz[y];
		if(dep[y]>dep[rt])dep[rt]=dep[y],son[rt]=y;
	}
	return;
}
void dfs2(ll x,ll topf)
{
	ans++;
	if(x==topf)ans--;
	id[++cntt]=x;
	top[x]=topf;
	if(!son[x]) return;
	dfs2(son[x],x);
	for(ll i=head[x];i;i=nxt[i])
	{
		ll y=to[i];
		if(y==f[x] || t==son[x])continue;
		dfs2(y,y);
	}
	return;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
	for(ll i=1;i<=t;i++)
	{
		n=read(),m=read();
		for(ll j=1;j<=m;j++)
		{
			ll x=read(),y=read();
			add(x,y);
			add(y,x);
		}
		ans=0;
		dfs1(1,0,0);
		dfs2(1,1);
		cout<<ans<<endl;
	}
	return 0;
}
