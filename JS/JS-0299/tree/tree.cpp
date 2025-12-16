#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=8e3+5;
vector <int> G[N];
int T,n,m,ans,p[N],a[N][N],fa[N];
mt19937 rnd(time(0));
void Dfs(int u)
{
	a[u][p[u]]++;
	for(auto v:G[u])
	{
		if(v==fa[u]) continue;
		Dfs(v);
		for(int i=0;i<n;i++) a[u][i]+=a[v][i];
	}
}
int Calc()
{
	int x=0;
	for(int i=1;i<=n;i++)
		for(int j=0;j<n;j++)
			if(a[i][j]==0)
				{x+=j;break;}
	return x;
}
void SA()
{
	int now=0;
	for(int i=1;i<=n;i++) p[i]=rnd()%n;
	for(int i=1;i<=n;i++)
		for(int j=0;j<=n;j++)
			a[i][j]=0;
	Dfs(1);
	now=Calc();
	for(double t=1e4;t>1e-9;t*=0.96)
	{
		int x=rnd()%n+1,lst=p[x],w=rnd()%n;
		while(p[x]==w) w=rnd()%n;
		p[x]=w;
		for(int i=1;i<=n;i++)
			for(int j=0;j<n;j++)
				a[i][j]=0;
		Dfs(1);
		int num=Calc();
		if(num>now) now=num;
		else if(exp(1.0*(num-now)/t)*rnd.max()<rnd())
			p[x]=lst;
	}
	ans=max(ans,now);
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>T;
	for(int _=1;_<=T;_++)
	{
		cin>>n>>m;ans=0;
		for(int i=1;i<=n;i++) G[i].clear();
		for(int i=2,x;i<=n;i++)
			cin>>x,fa[i]=x,
			G[i].push_back(x),G[x].push_back(i);
		while(1.0*clock()/CLOCKS_PER_SEC<1.96/T*_) SA();
		cout<<ans<<"\n";
	}
	return 0;
}
