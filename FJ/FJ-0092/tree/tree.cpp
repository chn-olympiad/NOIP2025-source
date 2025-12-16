#include<bits/stdc++.h>
using namespace std;
int t,n,m,p[1000005];
vector<int> g[1000005];
int x[10005],ans;
bitset<128> b[10005];
int dep[10005];
void init(int u)
{
	for(int v:g[u])
	{
		dep[v]=dep[u]+1;
		init(v);
	}
}
int calc(int u)
{
	int res=0;
	b[u][x[u]]=1;
	for(int v:g[u])
	{
		res+=calc(v);
		b[u]|=b[v];
	}
	for(int i =0;i<=n;i++)
	{
		if(b[u][i]==0)
		{
			res+=i;
			break;
		}
	}
	return res;
}
void dfs(int k)
{
	if(k>n)
	{
		ans=max(ans,calc(1));
		for(int i =1;i<=n;i++) b[i]=0;
		return;
	}
	for(int i =min(n,6);i>=0;i--)
	{
//		b[k][i]=1;
		x[k]=i;
		dfs(k+1);
//		b[k][i]=0;
	}
}
int cnt[100005];
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		ans=0;
		cin>>n>>m;
		bool f=1;
		for(int i =1;i<=n;i++) g[i].clear();
		for(int i =2;i<=n;i++)
		{
			cin>>p[i];
			g[p[i]].push_back(i);
			cnt[p[i]]++;
			if(cnt[p[i]]>1) f=0;
		}
//		init(1);
		if(f)
		{
			cout<<(n)*(n+1)/2<<'\n';
			continue;
		}
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
