#include<bits/stdc++.h>
#define ll long long
#define isdigit(c) (c>='0'&&c<='9')
#define pb push_back
#define mp make_pair
using namespace std;
inline ll read()
{
	ll s=0,p=1;
	char c=getchar();
	while(!isdigit(c)&&c!='-') c=getchar();
	if(c=='-') p=-1,c=getchar();
	while(isdigit(c)) s=s*10+(c-'0'),c=getchar();
	return s*p;
}
const ll MAXN=8005;
ll T,n,m,p[MAXN],Size[MAXN];
struct node
{
	ll u,size;
	bool operator < (const node &t) const {return size>t.size;}
};
vector<node> G[MAXN];
void dfs(ll d)
{
	Size[d]=1;
	for(auto &u:G[d])
		if(u.u!=p[d])
		{
			dfs(u.u);
			Size[d]+=Size[u.u];
			u.size=Size[u.u];
		}
}
ll a[MAXN],sum[MAXN];
void dfs2(ll d)
{
	if(!G[d].size())
	{
		a[d]=0,sum[d]=1;
		return;
	}
	for(auto u:G[d])
		if(u.u!=p[d])
		{
			dfs2(u.u);
			a[d]=max(a[d],a[u.u]+1);
			sum[d]+=sum[u.u];
		}
	bool b=true;
	for(auto u:G[d])
		if(u.u!=p[d])
		{
			if(b&&a[u.u]+1==a[d])
			{
				b=false;
				continue;
			}
			if(sum[u.u]<=Size[u.u]) a[d]+=Size[u.u],sum[d]-=sum[u.u];
		}
	sum[d]+=a[d]+1;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	while(T--)
	{
		n=read(),m=read();
		for(ll i=1;i<=n;i++) G[i].clear();
		for(ll i=2;i<=n;i++) p[i]=read(),G[p[i]].pb({i,0});
		dfs(1);
		for(ll i=1;i<=n;i++) sort(G[i].begin(),G[i].end());
		memset(a,0,sizeof(a));
		memset(sum,0,sizeof(sum));
		dfs2(1);
		printf("%lld\n",sum[1]);
	}
	return 0;
}
