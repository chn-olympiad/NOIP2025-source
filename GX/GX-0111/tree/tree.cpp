#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e4;
struct ed
{
	int fa,qw,eq;
}ep[N];
int vis[15][15];
int t,n,m;
int pmax=-1;
int solve()
{
	int ans=0;
	for(int i=0;i<=n;i++)
	{
		for(int j=0;j<=n;j++)
		{
			vis[i][j]=0;
		}
	}
	for(int i=1;i<=n;i++)
	{
		int pq=i;
		int qe=ep[i].qw;
		while(ep[pq].fa!=pq)
		{
			vis[pq][qe]=1;
			pq=ep[pq].fa;
		}
		vis[pq][qe]=1;
	}
	
	for(int i=1;i<=n;i++)
	{
		for(int j=0;j<=n+1;j++)
		{
			if(vis[i][j]==0)
			{
				ans+=j;
				//cout<<ans<<" ";
				break;
				//cout<<ans<<"  ";
			}
		}
	}
	//cout<<ans<<endl;
	return ans;
}
void dfs(int x)
{
	if(x==n+1)
	{
		/*for(int i=1;i<=n;i++)
		{
			cout<<ep[i].qw<<" ";
		}
		cout<<endl;*/
		pmax=max(pmax,solve());
		//cout<<pmax<<" ";
		return;
	}
	else
	{
		for(int i=0;i<=n;i++)
		{
			ep[x].qw=i;
			dfs(x+1);
		}
		return;
	}
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		pmax=-1;
		for(int i=2;i<=n;i++)
		{
			cin>>ep[i].fa;
		}
		ep[1].fa=1;
		dfs(1);
		cout<<pmax<<endl;
		
	}
	return 0;
}
