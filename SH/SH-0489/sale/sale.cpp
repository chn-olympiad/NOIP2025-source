#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=100005;
struct Candy
{
	ll id,w,v,wv;
	bool operator<(const Candy &x)const
	{
		return wv>x.wv||wv==x.wv&&w>x.w||wv==x.wv&&w==x.w&&id<x.id;
	}
};
Candy c[N];
ll n,m,w[N];
ll dp[10009];
ll ans;
ll calc()
{
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++)
	  for(int j=m;j>=c[i].v;j--)
		dp[j]=max(dp[j],dp[j-c[i].v]+c[i].w);
	return *max_element(dp,dp+1+m);
}
void solve1()
{
	ll mx,mn,V;
	ans=0;
	for(ll p=0;p<(1<<n);p++)
	{
		for(int k=1;k<=n;k++)
		{
			c[k].w=w[k];
			c[k].id=k;
			c[k].v=((p>>(k-1))&1)+1;
			c[k].wv=c[k].w*2/c[k].v;
		}
		mx=calc();
		mn=0;
		V=m;
		sort(c+1,c+1+n);
		for(int i=1;i<=n;i++)
		{
			if(c[i].v<=V)
			{
				mn+=c[i].w;
				V-=c[i].v;
			}
			if(V==0)break;
		}
		if(mx==mn)ans++;
	}
	cout<<ans<<endl;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(NULL);
	int C,T;
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>w[i];
		if(C>=0&&C<=3)solve1();
		if(C>=4&&C<=5)solve1();
	}
    return 0;
}
