#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll n,m;
const ll P=998244353;
const ll N=5000+5;
ll a[N];
struct node
{
	ll v,id;
} tmp[N];
bool cmp(node x,node y)
{
	return x.v>y.v;
}
void sol()
{
	cin>>n>>m;
	for(ll i=1;i<=n;i++) cin>>a[i];
	ll ans=0;
	for(ll i=0;i<(1ll<<n);i++)
	{
		for(ll j=0;j<n;j++)
		{
			if((1ll<<j)&i)
			{
				tmp[j+1].id=1;
				tmp[j+1].v=a[j+1]*2;
			}
			else
			{
				tmp[j+1].id=2;
				tmp[j+1].v=a[j+1];
			}
		}
		sort(tmp+1,tmp+n+1,cmp);
		ll mx=2e18,nw=0;
		for(ll j=1;j<=n;j++)
		{
			if(nw+tmp[j].id>m)
			{
				ll xm=-2e18;
				for(ll k=j+1;k<=n;k++)
				{
					if(tmp[k].id==1)
					{
						xm=tmp[k].v;
						break;
					}
				}
				if(mx==(ll)2e18||xm==(ll)-2e18) break;
				if((mx+xm)/2<tmp[j].v) ans++;
				break;
			}
			nw+=tmp[j].id;
			if(tmp[j].id==1) mx=min(mx,tmp[j].v);
		}
	}
	cout<<ans<<"\n";
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	ll Cid,t;
	cin>>Cid>>t;
	while(t--)
	{
		sol();
	}
	return 0;
}
