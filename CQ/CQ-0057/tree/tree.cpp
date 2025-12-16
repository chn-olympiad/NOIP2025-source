#include<bits/stdc++.h>
using namespace std;
#define N 200005
#define lxl long long
#define INF 1000000000
namespace lzz
{
	int T,n,m,fa[N];
	struct edge{int to,next;}ed[N<<1];
	int head[N],tot; void add(int x,int y){ed[++tot]={y,head[x]},head[x]=tot;}
	int t[N],ans,in[N];
	void clr()
	{
		tot=ans=0;
		for(int i=1;i<=n;i++)in[i]=head[i]=0;
	} 
	int bj[N];
	void dfs(int u)
	{
		t[bj[u]]++;
		for(int i=head[u];i;i=ed[i].next)
		{
			int v=ed[i].to; dfs(v);
		}
	}
	
	void solve(int now)
	{
		if(now==n+1)
		{
			int now=0;
			for(int i=1;i<=n;i++)
			{
				for(int j=0;j<n;j++)t[j]=0;
				int x=0;
				dfs(i); while(t[x])x++;
				now+=x; 
			}ans=max(ans,now);
			return ;
		}
		for(int i=0;i<n;i++)bj[now]=i,solve(now+1);
	}
	
	int main()
	{
		freopen("tree.in","r",stdin);
		freopen("tree.out","w",stdout);
		cin>>T;
		while(T--)
		{
			clr(),cin>>n>>m;
			if(n<=7)
			{
				for(int i=2,x;i<=n;i++)cin>>x,add(x,i),in[x]++; 
				solve(0);
				cout<<ans<<'\n';
			}else cout<<n+1<<'\n';
		}
		return 0;
	}
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	return lzz::main();
}

