#include<bits/stdc++.h>
using namespace std;
#define rep(i,a,b) for(int i=a;i<=b;i++)
#define pb push_back
#define fi first
#define se second
int tst;
int n,m;
int fa[200010];
vector<int> g[200010];
int dp[8010][3010];
int pre[8010][3010];
int siz[8010];
int tp[310][310][310];
int lst[310][310];
int mxm=0;
int ans=0;
void dfs(int x)
{
	siz[x]=1;
	if(g[x].size()==0)
	{
		dp[x][0]=1;
		return;
	}
	tp[x][0][0]=0;
	for(auto i:g[x])
	{
		dfs(i);
	}
	memset(lst,-1,sizeof(lst));
	lst[0][0]=0;
	for(auto i:g[x])
	{
		rep(j,0,siz[i]-1)
		{
			rep(k,0,siz[x]-1)
			{
				rep(l,0,siz[x]-1-k)
				{
					if(lst[k][l]!=-1&&dp[i][j]!=-1) tp[x][k][max(l,j)]=max(tp[x][k][max(l,j)],lst[k][l]+dp[i][j]);
				}
			}
		}
		rep(k,0,siz[x]+siz[i]-1)
		{
			rep(l,0,siz[x]+siz[i]-1-k)
			{
				//cout<<x<<" "<<k<<" "<<l<<" "<<tp[x][k][l]<<endl;
			}
		}
		//cout<<endl;
		rep(k,0,siz[x]-1)
		{
			rep(l,0,siz[x]-1-k)
			{
				tp[x][k+siz[i]][l]=max(tp[x][k+siz[i]][l],lst[k][l]);
			}
		}
		siz[x]+=siz[i];
		rep(k,0,siz[x]-1)
		{
			rep(l,0,siz[x]-1-k)
			{
				lst[k][l]=tp[x][k][l];
				//cout<<x<<" "<<k<<" "<<l<<" "<<tp[x][k][l]<<endl;
			}
		}
		//cout<<endl;
	}
	rep(k,0,siz[x]-1)
	{
		rep(l,0,siz[x]-1-k)
		{
			//cout<<x<<" "<<k<<" "<<l<<" "<<tp[x][k][l]<<endl;
			dp[x][k+l+1]=max(dp[x][k+l+1],tp[x][k][l]+(k+l+2));
			ans=max(ans,dp[x][k+l+1]);
		}
	}
	//cout<<endl;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	cin>>tst;
	while(tst--)
	{
		cin>>n>>m;
		mxm=2*m+1;
		rep(i,1,n) g[i].clear(),fa[i]=0;
		rep(i,2,n) cin>>fa[i],g[fa[i]].pb(i);
		rep(i,1,n)
		{
			rep(j,0,1000) dp[i][j]=pre[i][j]=-1;
		}
		memset(tp,-1,sizeof(tp));
		ans=0;
		dfs(1);
		// rep(i,1,n)
		// {
			// cout<<i<<":";
			// rep(j,0,siz[i]-1)
			// {
				// cout<<dp[i][j]<<" ";
			// }
			// cout<<endl;
		// }
		cout<<ans<<endl;
	}
}
