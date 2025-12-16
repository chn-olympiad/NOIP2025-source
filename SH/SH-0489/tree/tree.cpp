#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=8009;
int n,m;
int p[N],sz[N],d[N];
int sum[N],mex[N];
int sumsp[N];
vector<int> e[N];
void dfs(int u)
{
	sz[u]=1;
	d[u]=d[p[u]]+1;
	for(auto v:e[u])
	{
		if(v==p[u])continue;
		dfs(v);
		sz[u]+=sz[v];
	}
}
void calsp(int u)
{
	sumsp[u]=1;
	for(auto v:e[u])
	{
		if(v==p[u])continue;
		calsp(v);
		sumsp[u]=max(sumsp[u],sumsp[v]+sz[u]);
	}
}
void calc(int u)
{
	int maxmex=0,allsum=0;
	if(sz[u]==1)
	{
		mex[u]=1;
		sum[u]=1;
		return;
	}
	for(auto v:e[u])
	{
		if(v==p[u])continue;
		calc(v);
		maxmex=max(maxmex,mex[v]);
		allsum+=sum[v];
	}
	int t1mex=maxmex+1,t1sum=t1mex+allsum;
	int t2mex=sz[u],t2sum=sumsp[u];
	if(t1sum>t2sum)mex[u]=t1mex,sum[u]=t1sum;
	else if(t1sum<t2sum)mex[u]=t2mex,sum[u]=t2sum;
	else if(t1mex>t2mex)mex[u]=t1mex,sum[u]=t1sum;
	else mex[u]=t2mex,sum[u]=t2sum;
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(NULL);
	int T;
	cin>>T;
	while(T--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)e[i].clear();
		for(int i=2;i<=n;i++)
		{
			cin>>p[i];
			e[i].push_back(p[i]);
			e[p[i]].push_back(i);
		}
		dfs(1);
		memset(mex,0,sizeof(mex));
		memset(sum,0,sizeof(sum));
		calsp(1);
		calc(1);
		cout<<sum[1]<<endl;
	}
    return 0;
}
