#include<bits/stdc++.h>
using namespace std;
struct edge{
	int to,next;
}a[16010];
int head[8010],ed,sz[8010],dp[8010];
void add(int x,int y)
{
	ed++;
	a[ed].to=y;
	a[ed].next=head[x];
	head[x]=ed;
}
void dfs(int x,int fa)
{
	priority_queue<int>p;
	sz[x]=1;
	for(int i=head[x];i!=0;i=a[i].next)
	{
		if(a[i].to==fa)
			continue;
		dfs(a[i].to,x);
		sz[x]+=sz[a[i].to];
	}
	dp[x]=0;
	for(int i=head[x];i!=0;i=a[i].next)
	{
		if(a[i].to==fa)
			continue;
		
	}
}
void MAIN()
{
	ed=0;
	memset(head,0,sizeof(head));
	memset(sz,0,sizeof(sz));
	memset(dp,0,sizeof(dp));
	int n;
	cin>>n;
	for(int i=2;i<=n;i++){
		int x;
		cin>>x;
		add(i,x);
		add(x,i);
	}
	dfs(1,1);
	cout<<dp[1]<<'\n';
}
signed main()
{
	int T;
	cin>>T;
	while(T--){
		MAIN();
	}
	return 0;
}