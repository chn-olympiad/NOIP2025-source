#include<bits/stdc++.h>
#define N 50005
#define inf 0x3f3f3f3f3f3f3f3f
using namespace std;
long long n,q,a[N],ql[N],qr[N],s[N];
namespace s1
{
	void solve()
	{
		for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
		for(int i=1;i<=q;i++)
		{
			unsigned long long ans=0;
			for(int j=1;j<=n;j++)
			{
				long long res=-inf;
				for(int len=ql[i];len<=qr[i];len++)
				{
					for(int k=j;k<=j+len-1;k++) if(k-len>=0)
					{
						res=max(res,s[k]-s[k-len]);
					}
				}
//				cerr<<j<<' '<<res<<'\n';
				ans^=1llu*res*j;
			}
//			cerr<<'\n';
			printf("%llu\n",ans);
		}
		return;
	}
}
namespace s2
{
	long long t[N*4],lazy[N*4];
	void build(int o,int l,int r)
	{
		if(l==r) return void(t[o]=lazy[o]=-inf);
		int mid=(l+r)/2;
		build(o*2,l,mid);
		build(o*2+1,mid+1,r);
		t[o]=max(t[o*2],t[o*2+1]);
		return;
	}
	void pushdown(int o,int l,int r)
	{
		if(lazy[o]!=-inf)
		{
			t[o*2]=max(t[o*2],lazy[o]);
			t[o*2+1]=max(t[o*2+1],lazy[o]);
			lazy[o*2]=max(lazy[o*2],lazy[o]);
			lazy[o*2+1]=max(lazy[o*2+1],lazy[o]);
			lazy[o]=-inf;
		}
		return;
	}
	void update(int o,int l,int r,int L,int R,long long c)
	{
		pushdown(o,l,r);
		if(L<=l&&r<=R)
		{
			t[o]=max(t[o],c);
			lazy[o]=max(lazy[o],c);
			return;
		}
		int mid=(l+r)/2;
		if(L<=mid) update(o*2,l,mid,L,R,c);
		if(R>mid) update(o*2+1,mid+1,r,L,R,c);
		t[o]=max(t[o*2],t[o*2+1]);
		return;
	}
	long long query(int o,int l,int r,int p)
	{
		pushdown(o,l,r);
		if(l==r) return t[o];
		int mid=(l+r)/2;
		if(p<=mid) return query(o*2,l,mid,p);
		else return query(o*2+1,mid+1,r,p);
	}
	void solve()
	{
		for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
		for(int i=1;i<=q;i++)
		{
			build(1,1,n);
			for(int j=ql[i];j<=n;j++)
			{
				int l=j-ql[i]+1,r=j;
				update(1,1,n,l,r,s[r]-s[l-1]);
			}
			unsigned long long ans=0;
			for(int j=1;j<=n;j++) ans^=1llu*j*query(1,1,n,j);
			printf("%llu\n",ans);
		}
		return;
	}
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
	scanf("%lld",&q);
	for(int i=1;i<=q;i++) scanf("%lld%lld",&ql[i],&qr[i]);
	bool flg=true;
	for(int i=1;i<=q;i++) flg&=(ql[i]==qr[i]);
	if(flg) s2::solve();
	else s1::solve();
	return 0;
}

