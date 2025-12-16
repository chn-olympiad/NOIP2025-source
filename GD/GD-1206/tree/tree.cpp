#include<iostream>
#include<cstdio>
using namespace std;
const int N=1e4+5;
int head[N],ne[N],to[N],idx,ans,sum[N],dp[N],id[N];
void add(int x,int y)
{
	to[++idx]=y,ne[idx]=head[x],head[x]=idx;
}
void dfs(int u)
{
	sum[u]=1;
	for(int i=head[u];i;i=ne[i])
	{
		int v=to[i];
		dfs(v);
		sum[u]+=sum[v];
	}
}
void dfs2(int u)
{
	int maxx=0;
	for(int i=head[u];i;i=ne[i])
	{
		int v=to[i];
		dfs2(v);
		if(maxx<dp[v])
			maxx=dp[v],id[u]=v;
	}
	dp[u]=maxx+sum[u];
}
int main()
{
//	if(system("fc tree.out tree2.ans"))
//		cout<<"WA";
//	else
//		cout<<"AC";
//	
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int t,n,h;
	cin>>t;
	while(t--)
	{
		ans=0,idx=1;
		cin>>n>>h;
		for(int i=1;i<=n;i++)
			head[i]=dp[i]=0;
		for(int i=2,x;i<=n;i++)
		{
			cin>>x;
			add(x,i);
		}
		dfs(1);
		dfs2(1); 
		for(int i=head[1];i;i=ne[i])
		{
			int v=to[i];
			if(id[1]!=v)
				ans+=dp[v],ans-=sum[v];
		}
		cout<<ans+dp[1]<<"\n";
	}
	return 0;
}

/*

1
40 39
1 1 3 2 5 6 7 6 7 8 11 11 12 14 14 12 16 18 18 10 19 22 21 23 24 25 26 28 29 30 29 31 33 32 34 35 37 38 37

309

*/

