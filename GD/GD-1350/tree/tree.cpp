#include <bits/stdc++.h>
#define int long long
using namespace std;

namespace XBT
{
	int rd()
	{
		int x=0,f=1;
		char ch=getchar();
		while(!isdigit(ch))
		{
			if(ch=='-')f=-1;
			ch=getchar();
		}
		while(isdigit(ch))
			x=(x<<1)+(x<<3)+ch-'0',ch=getchar();
		return x*f;
	}
	void wrt(int x)
	{
		if(x<0)putchar('-'),x=-x;
		if(x>=10)wrt(x/10);
		putchar(x%10+'0');
	}
	
}
using namespace XBT;
int T,n,m,f[8008],sz[8008],dep[8008],mxdep[8008];
int p[8008],t[8005];
vector<int>v[8005];
void dfs(int x,int fa)
{
	sz[x]=1;
	mxdep[x]=x;
	int xx=0,mx=0;
	for(auto y:v[x])
	{
		if(y==fa)continue;
		dep[y]=dep[x]+1;
		dfs(y,x);
		if(dep[mxdep[x]]<dep[mxdep[y]])mxdep[x]=mxdep[y];
		xx+=f[y];
		mx=max(mx,f[y]);
		sz[x]+=sz[y]; 
	}
	xx+=dep[mxdep[x]]-dep[x]+1;
	f[x]=max(f[x],xx);
	f[x]=max(f[x],sz[x]+mx);
}
set<int>s[8008];
int cnt=0,w[8008],dfn[8008];
void bl(int x,int f)
{
	dfn[x]=++cnt;
	w[cnt]=x;
	sz[x]=1;
	for(auto y:v[x])
	{
		if(y==f)continue;
		bl(y,x);
		sz[x]+=sz[y];
	}
}
//int tr[8008],t[8008];
//#define int long long
//void add(int x,int y)
//{
//	for(;x<=n;x+=lb(x))tr[x]+=y;
//}
//int query(int x)
//{
//	int re=0;
//	for(;x;x-=lb(x))re+=tr[x];
//	return re;
//}
int res=0;
void dfss(int x)
{
	if(x>n)
	{
		int ans=0;
		for(int i=1;i<=n;i++)
		{
			fill(t+1,t+1+n,0);
			for(int j=dfn[i];j<=dfn[i]+sz[i]-1;j++)t[p[w[j]]]++;
			int j=1;
			for(;j<=n;j++)if(!t[j])break;
			ans+=j-1;
		}
		res=max(res,ans);
		return;
	}
	for(int i=1;i<=n;i++)
	{
		p[x]=i;
		dfss(x+1);
		p[x]=0;
	}
}
void solve()
{
//	memset(tr,0,sizeof(tr));
	memset(dfn,0,sizeof(dfn));
	memset(w,0,sizeof(w));
	cnt=0;
	n=rd(),m=rd();
	for(int i=1;i<=n;i++)v[i].clear(),f[i]=sz[i]=dep[i]=mxdep[i]=0,s[i].clear();
	for(int i=2;i<=n;i++)
	{
		int x=rd();
		v[x].push_back(i);
	}
	bl(1,0);
	if(n<=8)
	{
		res=INT_MIN;
		dfss(1);
		wrt(res),puts("");
		return;
	}
	for(int i=1;i<=n;i++)p[i]=1;//,cout<<p[i]<<" ";
//	cout<<endl;
	int ans=0;
	for(int i=1;i<=n;i++)
	{
		fill(t+1,t+1+n,0);
		for(int j=dfn[i];j<=dfn[i]+sz[i]-1;j++)t[p[w[j]]]++;
		int j=1;
		for(;j<=n;j++)if(!t[j])break;
		ans+=j-1;
	}
//	cout<<ans<<endl;
	int yn=100;
	while(yn--)
	{
		int x=rand()%n+1;
		int y=rand()%n+1;
		int o=p[x];
		p[x]=y;
		int re=0;
		for(int i=1;i<=n;i++)
		{
			fill(t+1,t+1+n,0);
			for(int j=dfn[i];j<=dfn[i]+sz[i]-1;j++)t[p[w[j]]]++;
			int j=1;
			for(;j<=n;j++)if(!t[j])break;
			re+=j-1;
		}
		if(re>ans)ans=re;
		else p[x]=o,yn+=rand()%2;
	}
	wrt(ans),puts("");
//	dfs(1,0);
//	wrt(f[1]),puts("");
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	srand(time(0)); 
	T=rd();
	while(T--)solve();
	return 0;
}
