#include<bits/stdc++.h>
#define ls (k<<1)
#define rs (k<<1|1)
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
ll n,q,a[50010],s[50100],L,R,tag[50010<<2];
ull ans;
struct node
{
	ll l,r,ma;
}t[50010<<2];
inline ll read()
{
	ll s=0,f=0;char ch=getchar();
	for(;!isdigit(ch);ch=getchar()) f|=ch=='-';
	for(;isdigit(ch);ch=getchar()) s=(s<<3)+(s<<1)+(ch^48);
	return f?-s:s;
}
inline void pushdown(ll k)
{
	if(tag[k]>-1e18)
	{
		tag[ls]=max(tag[ls],tag[k]);
		tag[rs]=max(tag[rs],tag[k]);
		t[ls].ma=max(t[ls].ma,tag[k]);
		t[rs].ma=max(t[rs].ma,tag[k]);
		tag[k]=-1e18;
	}
}
inline void build(ll k,ll l,ll r)
{
	t[k].l=l;
	t[k].r=r;
	tag[k]=-1e18;
	if(l==r)
	{
		t[k].ma=-1e18;
		return;
	}
	ll mid=(l+r)>>1;
	build(ls,l,mid);
	build(rs,mid+1,r);
}
inline void update(ll k,ll l,ll r,ll x)
{
	if(t[k].l>=l && t[k].r<=r)
	{
		t[k].ma=max(t[k].ma,x);
		tag[k]=max(tag[k],x);
		return;
	}
	pushdown(k);
	ll mid=(t[k].l+t[k].r)>>1;
	if(l<=mid) update(ls,l,r,x);
	if(r>mid) update(rs,l,r,x);
}
inline ll query(ll k,ll x)
{
	if(t[k].l==t[k].r && t[k].l==x) return t[k].ma;
	pushdown(k);
	ll mid=(t[k].l+t[k].r)>>1;
	if(x<=mid) return query(ls,x);
	else return query(rs,x);
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(ll i=1;i<=n;i++) 
	{
		a[i]=read();
		s[i]=s[i-1]+a[i];
	}
	q=read();
	if(n>2000)
	{
		while(q--)
		{
			ans=0;
			L=read();
			R=read();
			build(1,1,n);
			for(ll i=1;i+L-1<=n;i++)
			{
				ll j=min(i+R-1,n);
				update(1,i,j,s[j]-s[i-1]);
			}
			for(ll i=1;i<=n;i++)
			{
				ans=(ull)(ans^(i*query(1,i)));
			}
			cout<<ans<<'\n';
		}
		return 0;
	}
	while(q--)
	{
		ans=0;
		L=read();
		R=read();
		build(1,1,n);
		for(ll i=1;i+L-1<=n;i++)
		{
			for(ll j=i+L-1;j<=min(i+R-1,n);j++)
			{
				update(1,i,j,s[j]-s[i-1]);
			}
		}
		for(ll i=1;i<=n;i++)
		{
			ans=(ull)(ans^(i*query(1,i)));
//			cout<<query(1,i)<<"\n";
		}
		cout<<ans<<'\n';
	}
	return 0;
}
