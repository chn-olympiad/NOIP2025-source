#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned ll 
const ll N=50004,M=17,mod=(1<<64),inf=1e18;
ll n,Q,a[N];
ll s[N];
ll lg2[N],f[N][M];
void init()
{
	lg2[1]=0;
	lg2[2]=1;
	for(int i=3;i<=n;i++)
	lg2[i]=lg2[i/2]+1;
	for(int i=1;i<=n;i++)
	for(int j=1;j<M;j++)
	f[i][j]=inf;
	for(int i=1;i<=n;i++)
	f[i][0]=s[i];
	for(ll j=1;j<=lg2[n];j++)
	for(ll i=1;i+(1<<j)-1<=n;i++)
	f[i][j]=min(f[i][j-1],f[i+(1<<(j-1))][j-1]);
}
ll query(ll l,ll r)
{
	ll s=lg2[r-l+1];
	return min(f[l][s],f[r-(1<<s)+1][s]);
}
ll g[N][M];
void init0()
{
	for(ll j=1;j<=lg2[n];j++)
	for(ll i=1;i+(1<<j)-1<=n;i++)
	g[i][j]=max(g[i][j-1],g[i+(1<<(j-1))][j-1]);
}
ll query0(ll l,ll r)
{
	ll s=lg2[r-l+1];
	return max(g[l][s],g[r-(1<<s)+1][s]);
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld",&a[i]);
		s[i]=s[i-1]+a[i];
	}
	init();
	scanf("%lld",&Q);
	while(Q--)
	{
		ll L,R;
		scanf("%lld%lld",&L,&R);
		ull ans=0;
		if(L==R)
		{
			ll sum=0;
			for(int i=R;i<=n;i++)
			g[i][0]=s[i]-s[i-L];
			init0();
			for(ll i=1;i<=n;i++)
			{
				ll l=max(i,R),r=min(i+R-1,n);
				ll ret=query0(l,r);
				ll t=i*ret;
				ull tem=t;
				ans^=tem;
			}
			cout<<ans<<"\n";
			continue;
		}
		for(ll i=1;i<=n;i++)//ÒÔiÎªÓÒ¶Ëµã 
		{
		//	cout<<i<<":\n";
			ll ret=-inf;
			for(int r=i;r<=min(n,i+R-1);r++)
			{
				ll l1=max(r-R+1,1ll),l2=min(r-L+1,i);
			//	cout<<"???"<<l1<<" "<<l2<<"\n"; 
				if(l2<1||l1>l2)continue;
				if(i<l1)continue;
			//	cout<<":::"<<l1<<" "<<l2<<"\n"; 
				if(i==1)ret=max(ret,s[r]);
				else 
				{
					ll sl1=query(max(l1-1,1ll),max(l2-1,1ll));
					if(l1-1<=0)sl1=min(sl1,0ll);
					ret=max(ret,s[r]-sl1);
				}
			}
		//	cout<<ret<<"\n";
			ll t=i*ret;
			ull tem=t;
			ans^=tem;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
