#include <bits/stdc++.h>
#define I_love return
#define My_Wife 0
#define Exusiai ;
#define endl '\n'
#define ll long long
#define ld long double
#define uint unsigned int
#define ull unsigned ll
#define lll __int128
#define pii pair<int,int>
#define pip pair<int,pii >
#define ppp pair<pii,pii >
#define d(x) cerr<<#x<<"=="<<x<<' '
#define ddd(x) cerr<<#x<<"=="<<x<<endl
#define lowbit(x) (-(x)&(x))
#define fi first
#define se second
#define IOS ios::sync_with_stdio(false);cin.tie(0);cout.tie(0)

using namespace std;

inline int read()
{
	int s=0;int w=1;char ch=getchar();
	while(ch>'9'||ch<'0'){if(ch=='-')w=0;ch=getchar();}
	while(ch<='9'&&ch>='0'){s=(s<<1)+(s<<3)+(ch^'0');ch=getchar();}
	return w?s:-s;
}
void IO()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
}
constexpr int maxn=8e3+5;

int head[maxn],to[maxn<<1],nex[maxn<<1];
int etot=1,n,m,T;
int fa[maxn],mex[maxn],siz[maxn];
ll ans;
bool oon[maxn];

inline void add(int u,int v)
{
	++etot;to[etot]=v;nex[etot]=head[u];head[u]=etot;
}
bool dfs(int x,int dep,bool only=1,bool leaf=1)
{
	mex[x]=0;siz[x]=1;
	int cnt=0,mx=0;
	for(int i=head[x];i;i=nex[i])
	{
		if(to[i]==fa[x])continue;
		leaf=0;
		if(dfs(to[i],dep+1))++cnt;
		else only=0;
		siz[x]+=siz[to[i]];
		mx=max(mex[to[i]],mx);
	}
	if(leaf)return 1;
	if(only)
	{
		mex[x]=siz[x];
		ans+=mex[x]+1;
		return 0;
	}
	mex[x]=mx+1+cnt;
	ans+=mex[x];
	return 0;
}
bool dfs1(int x,int dep,bool only=1,bool leaf=1)
{
//	d(x),ddd(dep);
	mex[x]=0;siz[x]=1;
	int cnt=0,mx=0;
	for(int i=head[x];i;i=nex[i])
	{
		if(to[i]==fa[x])continue;
		leaf=0;
		if(dfs1(to[i],dep+1))++cnt;
		else only=0;
		siz[x]+=siz[to[i]];
		if(mex[to[i]]>mex[mx])mx=to[i];
	}
	if(leaf)return 1;
	if(only)
	{
		mex[x]=siz[x]-1;
//		d(x),ddd(mex[x]);
		oon[x]=1;
		return 0;
	}
	if(!dep)
	{
		mex[x]=mex[mx]+1+cnt;
//		d(mx),ddd(mex[mx]),d(x),ddd(mex[x]);
		ans+=mex[x]+mex[mx]+2;
		return 0;
	}
	mex[x]=siz[x]-siz[mx]+mex[mx];
//	d(mx),ddd(mex[mx]),d(x),ddd(mex[x]);
	ans+=mex[mx]+1+oon[mx];
	return 0;
}
signed main()
{
	IO();
	T=read();
	while(T--)
	{
		n=read(),m=read();
		memset(head,0,sizeof head);
		memset(oon,0,sizeof oon);
		etot=1;ans=0;
		for(int i=2;i<=n;++i)
		{
			fa[i]=read();
			add(fa[i],i);add(i,fa[i]);
		}
//		if(m==n-1)
//		{
//			cout<<1ll*n*(n-1)/2<<endl;
//			continue;
//		}
		if(m<=2)
		{
			dfs(1,0);
			cout<<ans<<endl;
		}
		else 
		{
			dfs1(1,0);
//			for(int i=1;i<=n;++i)ddd(oon[i]);
//			ddd(mex[1]);
			cout<<ans<<endl;
		}
	}
	I_love My_Wife Exusiai
}
