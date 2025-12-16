#include <bits/stdc++.h>
#define ull unsigned long long
#define ll long long
using namespace std;
const int N=5e4+5;
ll n,Q,a[N],sum[N];
struct tree
{
	ll tr[N<<2];
	#define lc (cur<<1)
	#define rc ((cur<<1)|1)
	void build(int cur,int l,int r)
	{
		tr[cur]=-1e18;
		if(l==r) return ;
		int mid=l+r>>1;
		build(lc,l,mid);build(rc,mid+1,r);
	}
	void add(int cur,int l,int r,int x,int y,ll z)
	{
		if(x<=l&&r<=y)
		{
			tr[cur]=max(tr[cur],z);
			return ;
		}
		int mid=l+r>>1;
		if(x<=mid) add(lc,l,mid,x,y,z);
		if(y>mid) add(rc,mid+1,r,x,y,z);
	}
	ll getmax(int cur,int l,int r,int x)
	{
		if(l==r) return tr[cur];
		int mid=l+r>>1;
		if(x<=mid) return max(getmax(lc,l,mid,x),tr[cur]);
		else return max(getmax(rc,mid+1,r,x),tr[cur]);
	}
	#undef lc
	#undef rc
}tr;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++) scanf("%lld",a+i),sum[i]=sum[i-1]+a[i];
	scanf("%lld",&Q);
	while(Q--)
	{
		ll x,y;tr.build(1,1,n);
		scanf("%lld%lld",&x,&y);
		for(int i=x;i<=y;i++) for(int j=1;j+i-1<=n;j++)
		{
			ll nw=sum[j+i-1]-sum[j-1];
			tr.add(1,1,n,j,j+i-1,nw);
		}
		ull ans=0;
		for(int i=1;i<=n;i++)
		{
			ull nw=tr.getmax(1,1,n,i);nw*=i;
			ans^=nw;
		}
		cout<<ans<<'\n';
	}
	return 0;
}