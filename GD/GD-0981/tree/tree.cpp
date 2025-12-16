#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll M=8010,N=365,INF=1e18;
ll t,n,m,x,f[N][N][N],sz[M],g[N][N],s;vector<ll> v[M];
void mx(ll &x,ll y){x=max(x,y);}
void dfs(ll x)
{
	sz[x]=1;f[x][0][1]=0,f[x][1][0]=0;
	ll siz=v[x].size();
	for(register ll i=0;i<siz;++i)
	{
		ll y=v[x][i];
		dfs(y);
		for(register ll j=0;j<=sz[x]+sz[y];++j)
			for(register ll k=0;k<=sz[x]+sz[y]-j;++k)
				g[j][k]=-INF;
		for(register ll j=0;j<=sz[x];++j)
			for(register ll k=0;k<=sz[x]-j;++k)
				for(register ll p=0;p<=sz[y];++p)
					for(register ll q=0;q<=sz[y]-p;++q)
					{
						mx(g[max(j,p)][k+q],f[x][j][k]+f[y][p][q]+p);
						mx(g[max(j+q,p)][k],f[x][j][k]+f[y][p][q]+p);
						mx(g[max(j+k+q,p)][0],f[x][j][k]+f[y][p][q]+p);
						mx(g[max(j,p+q)][k],f[x][j][k]+f[y][p][q]+p+q);
					}
		sz[x]+=sz[y];
		for(register ll j=0;j<=sz[x];++j)
			for(register ll k=0;k<=sz[x]-j;++k)
				mx(f[x][j][k],g[j][k]);
	}
//	cout<<x<<'\n';
//	for(register ll i=0;i<=sz[x];++i)
//	{
//		for(register ll j=(i==0);j<=sz[x]-i;++j)
//			cout<<i<<' '<<j<<' '<<f[x][i][j]<<'\n';
//	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	std::ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for(register ll i=1;i<=n;++i)v[i].clear();
		for(register ll i=2;i<=n;++i)
		{
			cin>>x;
			v[x].push_back(i);
		}
		for(register ll i=1;i<=n;++i)
			for(register ll j=0;j<=n;++j)
				for(register ll k=0;k<=n;++k)
					f[i][j][k]=-INF;
		dfs(1);
		s=0;
		for(register ll i=0;i<=n;++i)
			for(register ll j=0;j<=n-i;++j)
				s=max(s,f[1][i][j]+i+j);
		cout<<s<<'\n';
	}
	return 0;
}
//#include<bits/stdc++.h>
//#define ll long long
//using namespace std;
//const ll M=8010,INF=1e18;
//ll t,n,m,x,s,f[M][M],sz[M],nsz[M],g[M],d[M];vector<ll> v[M];
//ll cmp(ll x,ll y){return sz[x]>sz[y];}
//void dfs1(ll x,ll l)
//{
//	sz[x]=1;d[x]=d[l]+1;
//	ll siz=v[x].size();
//	for(register ll i=0;i<siz;++i)
//	{
//		ll y=v[x][i];
//		if(y==l)continue;
//		dfs1(y,x);
//		sz[x]+=sz[y];
//	}
//}
//void dfs2(ll x,ll l)
//{
//	ll siz=v[x].size();
//	sort(v[x].begin(),v[x].end(),cmp);
//	f[x][0]=0,f[x][1]=0;nsz[x]=1;
//	for(register ll i=0;i<siz;++i)
//	{
//		ll y=v[x][i];
//		if(y==l)continue;
//		dfs2(y,x);
//		for(register ll j=0;j<=nsz[x]+nsz[y];++j)g[j]=-INF;
//		for(register ll j=0;j<=nsz[x];++j)
//			for(register ll k=0;k<=nsz[y];++k)
//				g[j+k]=max(g[j+k],f[x][j]+f[y][k]+k);
//		for(register ll j=0;j<=nsz[x]+nsz[y];++j)
//			f[x][j]=max(f[x][j],g[j]);
//		nsz[x]+=nsz[y];
//	}
//}
//int main()
//{
//	freopen("tree.in","r",stdin);
//	freopen("tree.out","w",stdout);
//	std::ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
//	cin>>t;
//	while(t--)
//	{
//		cin>>n>>m;
//		s=0;
//		for(register ll i=1;i<=n;++i)v[i].clear();
//		for(register ll i=2;i<=n;++i)
//		{
//			cin>>x;
//			v[x].push_back(i);
//		}
//		for(register ll i=1;i<=n;++i)
//			for(register ll j=0;j<=n;++j)
//				f[i][j]=-INF;
//		d[0]=-1;
//		dfs1(1,0);
//		dfs2(1,0);
//		for(register ll i=0;i<=n;++i)
//			s=max(s,f[1][i]+i);
//		for(register ll i=1;i<=n;++i)
//			if(d[i]==m)--s;
//		cout<<s<<'\n';
//	}
//	return 0;
//}
