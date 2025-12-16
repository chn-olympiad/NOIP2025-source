#include<bits/stdc++.h>
using namespace std;

const int N=8003;
vector<int> tree[N];
int p[N],d[N],sz[N];
long long sum[N],vis[N],ans;
int q[N],ed=1,n,m;
bitset<400> f[400];
void maketree(int now)
{
	sz[now]=1;
	for(int i=0;i<tree[now].size();i++)
	{
		int v=tree[now][i];
		d[v]=d[now]+1;
		maketree(v);
		sz[now]+=sz[v];
	}
	q[ed++]=now;
}
void dfs(int now)
{
	int cnt=0;
	long long Max=0;
	for(int i=0;i<tree[now].size();i++)
	{
		int v=tree[now][i];
		if(tree[v].size()==0)
		{
			vis[v]=cnt++;
			Max=max(Max,vis[v]);
			if(cnt==1) sum[now]++;
		}
		else
		{
			dfs(v);
			Max=max(Max,vis[v]);
			sum[now]+=sum[v];
		}
	}
	vis[now]=Max+1;
	sum[now]+=vis[now]+1;
}
void solve(int now)
{
	f[now][vis[now]]=1;
	for(int i=0;i<tree[now].size();i++)
	{
		int v=tree[now][i];
		solve(v);
		sum[now]+=sum[v];
		f[now]|=f[v];
	}
	if(!f[now][0])
		sum[now]+=1;
	else
		for(int i=1;i<=n;i++)
			if(!f[now][i])
			{
				sum[now]+=i+1;
				return ; 
			}
}
void baoli(int now)
{
	if(now==ed)
	{
		memset(sum,0,sizeof(sum));
		solve(1);
		ans=max(ans,sum[1]);
		return ;
	}
	long long Max=0;
	for(int i=0;i<tree[q[now]].size();i++)
		Max=max(Max,vis[tree[q[now]][i]]);
	for(int i=Max;i<=n;i++)
	{
		vis[q[now]]=i;
		baoli(now+1);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--)
	{
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++)
		{
			scanf("%d",&p[i]);
			tree[p[i]].push_back(i);
		}
		d[1]=0;
		maketree(1);
		dfs(1);
		cout<<sum[1]<<endl;
		for(int i=1;i<=n;i++)
			tree[i].clear();
		memset(sum,0,sizeof(sum));
		memset(vis,0,sizeof(vis));
		memset(f,0,sizeof(f));
		ans=0;
	}
	return 0;
}
