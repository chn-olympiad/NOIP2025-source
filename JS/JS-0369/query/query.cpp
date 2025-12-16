#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5e4+5;
const unsigned long long mod=18446744073709551603;
ll a[N],n,q,k[N];
struct node
{
	ll l,r,data,add;
}t[4*N];
void build(ll id,ll l,ll r)
{
	t[id].l=l;
	t[id].r=r;
	if(l==r)t[id].data=a[l];
	ll mid=(l+r)/2;
	build(id*2,l,mid);
	build(id*2+1,mid+1,r);
	t[id].data=t[id*2].data+t[id*2+1].data;
}
void spread(ll p)
{
	if(t[p].add)
	{
		t[p*2].data+=t[p].add*(t[p*2].r-t[p*2].l+1);
		t[p*2].add+=t[p].add;
		t[p*2+1].data+=t[p].add*(t[p*2+1].r-t[p*2+1].l+1);
		t[p*2+1].add+=t[p].add;
		t[p].add=0;
	}
}
void change(ll p,ll x,ll y,ll value)
{
	if(t[p].l>=x&&t[p].r<=y)t[p].data+=value*(t[p].r-t[p].l+1),t[p].add+=value;
	spread(p);
	ll mid=(t[p].l+t[p].r)/2;
	if(x<=mid)change(p*2,x,y,value);
	if(y>=mid)change(p*2+1,x,y,value);
}
ll ask(ll p,ll x,ll y)
{
	if(t[p].l>=x&&t[p].r<=y)return t[p].data;
	spread(p);
	ll mid=(t[p].l+t[p].r)/2;
	if(x<=mid)return ask(p*2,x,y);
	if(y>=mid)return ask(p*2+1,x,y);
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld",&a[i]);
	}
	for(int i=1;i<=n;i++)
	{
		
	}
	//~ build(1,1,n);
	scanf("%lld",&q);
	for(int i=1;i<=q;i++)
	{
		ll l,r,ans=0;
		scanf("%lld%lld",&l,&r);
		if(l==r)
		{
			for(int i=1;i<=n;i++)
			{
				ans^=(i*a[i])%mod;
			}
			printf("%lld\n",ans);
		}
		else
		{
			for(int i=1;i<=n;i++)
			{
				for(int len=1;len<=l-r+1;len++)
				{
					for(int l=max(1,i-len);l+len<=i;l++)
					{
						int r=l+len;
						for(int j=l;j<=r;j++)
						{
							k[i]=max(a[j],k[i]);
						}
					}
				}
			}
			for(int i=1;i<=n;i++)
			{
				ans^=(i*k[i])%mod;
				k[i]=0;
			}
			printf("%lld\n",ans);
		}
	}
	return 0;
}
