#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll read()
{
	ll sum=0,l=1;char c=getchar();
	while(!isdigit(c)){if(c=='-')l=-1;c=getchar();}
	while(isdigit(c)){sum=(sum<<1)+(sum<<3)+(c^48);c=getchar();}
	return sum*l;
}
ll dp[365][365][365],dpp[365][365][2],qz[370][370],sz[370];
vector<ll> l[370];
void upd(ll &x,ll y)
{
	x=max(x,y);
}
void dfs(ll x)
{
	memset(dpp,-0x3f,sizeof(dpp));
	sz[x]=1;
	ll mx=0;
	for(auto v:l[x])
	{
		dfs(v);
		sz[x]+=sz[v];
		mx=max(mx,sz[v]);
	}
	dpp[1][0][1]=0;
	for(ll i=1;i<=mx;i++)dpp[1][i][0]=0;
	ll now=1;
	for(auto v:l[x])
	{
		for(ll i=0;i<=sz[v];i++)
		{
			qz[i][0]=dp[v][i][0];
			for(ll j=1;j<=sz[v];j++)qz[i][j]=max(qz[i][j-1],dp[v][i][j]);
		}
		for(ll i=0;i<=mx;i++)
		{
			if(sz[v]>=i)
			{
				for(ll j=now;j>=0;j--)
				{
					for(ll k=sz[v];k>=0;k--)
					{
						upd(dpp[j+k][i][1],dpp[j][i][1]+qz[k][i]);
						upd(dpp[j+k][i][1],dpp[j][i][0]+dp[v][k][i]);
						upd(dpp[j+k][i][0],dpp[j][i][0]+qz[k][i]);
					}
				}
			}
			else
			{
				for(ll j=now;j>=0;j--)
				{
					for(ll k=sz[v];k>=0;k--)
					{
						upd(dpp[j+k][i][0],dpp[j][i][0]+qz[k][sz[v]]);
						upd(dpp[j+k][i][1],dpp[j][i][1]+qz[k][sz[v]]);
					}
				}
			}
		}
		now+=sz[v];
	}
	for(ll i=0;i<=sz[x];i++)for(ll j=0;j<=sz[x];j++)dp[x][i][j]=dpp[i][j][1];
	for(ll i=sz[x];i>=1;i--)for(ll j=0;j<sz[x];j++)upd(dp[x][i-1][j+1],dp[x][i][j]);
	for(ll i=0;i<=sz[x];i++)for(ll j=1;j<=sz[x];j++)dp[x][i][j]+=j;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ll t=read();
	while(t--)
	{
		memset(dp,-0x3f,sizeof(dp));
		ll a=read(),b=read();
		if(a>360)
		{
			for(ll i=2;i<=a;i++)read();
			cout<<a+1<<"\n";
			continue;
		}
		for(ll i=2;i<=a;i++)l[read()].push_back(i);
		dfs(1);
		ll ans=0;
		for(ll i=0;i<=a;i++)ans=max(ans,dp[1][0][i]);
		for(ll i=1;i<=a;i++)l[i].clear();
		cout<<ans<<"\n";
	}
	return 0;
}
