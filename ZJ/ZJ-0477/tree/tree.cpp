#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=8005;
int T;
int n,m,ans=0;
int fa[N],num[N];
vector<int> g[N];
bool vis[N];
void dfs(int x)
{
	int mx=-1,lst=0;
	ll tp=0;
	for(int i=0;i<g[x].size();i++)
	{
		int y=g[x][i];
		num[y]=lst;
		//cout<<y<<"="<<lst<<endl;
		dfs(y);
		mx=max(mx,num[y]+1);
		tp|=(1ll<<num[y]);
		while(tp&(1ll<<lst))	lst++;
	}
	num[x]=max(num[x],mx);
	//cout<<x<<"="<<num[x]<<endl;
}
void solve()
{
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)	g[i].clear();
	for(int i=1;i<=n;i++)	vis[i]=false;
	for(int i=1;i<=n;i++)	num[i]=-1;
	
	for(int i=2;i<=n;i++)
	{
		cin>>fa[i];
		g[fa[i]].push_back(i);
	}
	dfs(1);
	ans=0;
	for(int i=1;i<=n;i++)
	{
		if(g[i].empty()&&num[i]==0)
		{
			ans+=1;
			//cout<<i<<" "<<1<<endl;
		}
		if(!g[i].empty())
		{
			ans+=num[i]+1;
			//cout<<i<<" "<<num[i]+1<<endl;
		}
	}
	cout<<ans<<'\n';
	//for(int i=1;i<=n;i++)	cout<<num[i]<<" ";
	//cout<<endl;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	scanf("%d",&T);
	while(T--)	solve();
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
