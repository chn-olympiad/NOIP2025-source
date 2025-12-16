#include<bits/stdc++.h>
using namespace std;
#define int long long
void dfs(void);
int T;
int n,m;
int d[8005];
int num[8005];
int leaf[8005];
vector<int>p[8005];
long long ans;
void addedge(int u,int v)
{
	p[u].push_back(v);
	p[v].push_back(u);
}
int dfs(int u,int fa,int maxx)
{
	if(leaf[u]==0){
		return 0;
	}
	int yz=0;
	int now=0;
	for(int i=0;i<p[u].size();i++)
	{
		int v=p[u][i];
		if(v==fa)continue;
		d[v]=d[u]+1;
		int get=dfs(v,u,maxx);
		now=max(get,now);
		if(get==0)yz++;
	}
	//cout<<u<<"'s yezi:"<<yz<<"  ans:"<<ans<<"  now"<<now<<endl;
	if(now==0)
	{
		ans++;
		ans+=yz+1;
		//cout<<"ans:"<<ans<<" root:"<<u<<endl;
		return leaf[u]+1;
	}
	ans+=now+1;
	if(yz!=0)ans++;
	//cout<<ans<<"root:"<<u<<endl;
	//cout<<u<<"-now:"<<now<<endl;
	return now+1;
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&T);
	while(T--)
	{
		memset(d,127,sizeof d);
		for(int i=1;i<=8001;i++)
			p[i].resize(0);
		scanf("%lld%lld",&n,&m);
		for(int i=2;i<=n;i++)
		{
			int fa;
			scanf("%lld",&fa);
			addedge(i,fa);
		}
		d[1]=0;
		ans=0;
		leaf[1]=p[1].size();
		for(int i=2;i<=n;i++)
			leaf[i]=p[i].size()-1;
		dfs(1,0,0);
		cout<<ans<<endl;
	}
	
}
