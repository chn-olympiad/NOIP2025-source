#include<bits/stdc++.h>
using namespace std;
#define ll int
ll n,m;
const ll N=8000+5;
ll f[19][1<<18];
ll tmp[1<<18];
ll lg2[1<<18];
struct node
{
	ll pre,to;
} vt[N];
ll lst[N],cur=0;
void addd(ll x,ll y)
{
	vt[++cur].to=y;
	vt[cur].pre=lst[x];
	lst[x]=cur;
}
void dfs(ll u,ll fth)
{
	for(ll i=0;i<n;i++)
	{
		f[u][(1<<n)-1-(1<<i)]=0;
	}
	for(ll i=lst[u];i;i=vt[i].pre)
	{
		if(vt[i].to==fth) continue;
		dfs(vt[i].to,u);
		for(ll j=0;j<(1<<n);j++)
		{
			tmp[j]=f[u][j];
			f[u][j]=-1e8;
		}
		for(ll j=0;j<(1<<n);j++)
		{
			if(tmp[j]==-1e8) continue;
			for(ll k=0;k<(1<<n);k++)
			{
				if(f[vt[i].to][k]==-1e8) continue;
				f[u][j&k]=max(f[u][j&k],tmp[j]+f[vt[i].to][k]);
			}
		}
	}
	for(ll i=1;i<(1<<n);i++)
	{
		if(f[u][i]==-1e8) continue;
		f[u][i]+=lg2[i&-i];
	}
	if(f[u][0]==-1e8) return;
	f[u][0]+=n;
}
void sol()
{
	cin>>n>>m;
	for(ll i=0;i<=n;i++)for(ll j=0;j<(1<<n);j++) f[i][j]=-1e8;
	cur=0;
	for(ll i=1;i<=n;i++) lst[i]=0;
	for(ll i=2;i<=n;i++)
	{
		ll x;
		cin>>x;
		addd(x,i);
		addd(i,x);
	}
	dfs(1,0);
	ll ans=0;
	for(ll i=0;i<(1<<n);i++)
	{
		ans=max(ans,f[1][i]);
	}
	cout<<ans<<"\n";
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	lg2[1]=0;
	for(ll i=2;i<(1<<18);i++)
	{
		lg2[i]=lg2[i>>1]+1;
	}
	ll t;
	cin>>t;
	while(t--)
	{
		sol();
	}
	return 0;
}
