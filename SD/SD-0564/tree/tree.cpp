#include<bits/stdc++.h>
using namespace std;
const int maxn=10000+9;
vector<int> G[maxn];
bool vis[maxn];
int n,m;
int ye;
bool flag;
long long ans;
int dp=-1;
void init()
{
	memset(vis,false,sizeof(vis));
	for(int i=1;i<=n;i++)
		G[i].clear();
	dp=-1;
	flag=false;
	ans=0;
	ye=0;
}
void dfs(int dep,int l)
{
	if(G[dep].empty())
	{
//		cout<<"^"<<endl;
		if(!flag)
			flag=true;
		else
			ans++;
		return;
	}
	int li=G[dep].size();
	for(int i=0;i<li;i++)
	{
		if(!vis[dep])
		{
			ans+=(dp-l+2);
			vis[dep]=true;
		}
//		cout<<"!"<<ans<<" "<<dep<<endl;
		if(dep==1)
			dfs(dep+1,l+1);
		else
			dfs(dep+G[dep-1].size(),l++);
	}
}
void shu(int x,int dep)
{
	if(G[x].empty())
	{
		dp=max(dp,dep);
		ye++;
		return;
	}
	int l=G[x].size();
	for(int i=0;i<l;i++)
		shu(G[x][i],dep+1);
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%d",&t);
	while(t--)
	{
	
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++)
		{
			int x;
			scanf("%d",&x);
			G[x].push_back(i);
		}
		init();
		shu(1,1);
		if(ye==1)
		{
			printf("%d\n",dp);
			continue;
		}
//		cout<<dp<<" #"<<endl; 
		dfs(1,1);
		printf("%lld\n",ans);
	}
}
