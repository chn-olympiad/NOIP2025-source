#include<bits/stdc++.h>
using namespace std;
const long long N=5e4+5;
long long n,q,a[N],s[N]={0};
long long l[N<<2],r[N<<2],sum[N<<2],lazy[N<<2];
void build(long long x,long long ll,long long rr)
{
	l[x]=ll;
	r[x]=rr;
	lazy[x]=-1e18;
	if(ll==rr)
	{
		sum[x]=-1e18;
		return;
	}
	long long mid=(ll+rr)>>1;
	build(x*2,ll,mid);
	build(x*2+1,mid+1,rr);
	sum[x]=max(sum[x*2],sum[x*2+1]);
}
void pushdown(long long x)
{
	sum[x*2]=max(sum[x*2],lazy[x]);
	sum[x*2+1]=max(sum[x*2+1],lazy[x]);
	lazy[x*2]=max(lazy[x*2],lazy[x]);
	lazy[x*2+1]=max(lazy[x*2+1],lazy[x]);
	lazy[x]=-1e18;
}
void add(long long x,long long ll,long long rr,long long val)
{
	if(l[x]>rr||r[x]<ll) return;
	if(l[x]>=ll&&r[x]<=rr)
	{
		sum[x]=max(sum[x],val);
		lazy[x]=max(lazy[x],val);
		return; 
	}
	pushdown(x);
	add(x*2,ll,rr,val); 
	add(x*2+1,ll,rr,val); 
	sum[x]=max(sum[x*2],sum[x*2+1]);
}
long long query(long long x,long long ll,long long rr)
{
	if(l[x]>rr||r[x]<ll) return (long long)-1e18;
	if(l[x]>=ll&&r[x]<=rr) return sum[x];
	pushdown(x);
	return max(query(x*2,ll,rr),query(x*2+1,ll,rr));
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i]; 
	for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
	cin>>q;
	long long L,R;
	while(q--)
	{
		build(1,1,n);
		cin>>L>>R;
		for(int i=1;i<=n;i++) 
		{
			for(int j=L;j<=R;j++)
			{
				int lx=i,rx=i+j-1;
				if(rx>n) break;
				add(1,lx,rx,s[rx]-s[lx-1]);
			}
		}
		long long ans=query(1,1,1);
		for(long long i=2;i<=n;i++) ans=ans^(i*query(1,i,i));
		__int128 tmp=ans,mod=1;
		for(int i=1;i<=64;i++) mod*=2;
		tmp=(tmp%mod+mod)%mod;
		cout<<(unsigned long long)tmp<<'\n';
	}
	return 0;
}
