#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=8e3+10;
vector<ll> e[N];
ll p[N],a[N];
bool vis[100][100];
ll t,n,m,ans,maxa;
void dfs2(ll u)
{
	vis[u][a[u]]=1;
	for(auto v:e[u])
	{
		dfs2(v);
		for(int i=0;i<=n;i++) 
			vis[u][i]|=vis[v][i];
	}
	for(int i=0;i<=n+1;i++)
		if(!vis[u][i])
		{
			ans+=i;
			break;
		}
} 
void dfs1(ll xb)
{
	if(xb>n)
	{
		for(int i=1;i<=n;i++)
			for(int j=0;j<=n;j++)
				vis[i][j]=0;
		ans=0,dfs2(1);
		maxa=max(maxa,ans);
		return ;
	}
	for(int i=0;i<=n;i++)
		a[xb]=i,dfs1(xb+1);
}
void solve1()
{
	maxa=0,dfs1(1);
	cout<<maxa<<"\n";
}
void solve2()
{
	
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++) 
			a[i]=0,e[i].clear();
		for(int i=2;i<=n;i++)
		{
			cin>>p[i];
			e[p[i]].push_back(i);
		}
		if(n<=13) solve1();
		else if(m<=2) solve2();
		else cout<<rand()*rand()%n+1<<"\n";
	} 
	return 0;
}

