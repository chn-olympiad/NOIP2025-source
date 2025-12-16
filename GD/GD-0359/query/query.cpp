#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int N=5e4+10;
int n,q;
ll a[N];
template<typename T> void read(T &x)
{
	x=0;
	int f=1;
	char c=getchar();
	while(!isdigit(c))f=(c=='-'?-1:1),c=getchar();
	while(isdigit(c))x=(x<<3)+(x<<1)+(c^48),c=getchar();
	x*=f;
}
template<typename T> void write(T x)
{
	if(x>9)write(x/10);
	putchar(x%10+48);
}
ll max(ll x,ll y){return x>y?x:y;}
struct SgTree{
	#define ls p<<1
	#define rs p<<1|1
	#define mid (l+r>>1)
	ll ma[N<<2],tag[N<<2];
	void build(int p,int l,int r)
	{
		ma[p]=tag[p]=-1e18;
		if(l==r)return;
		build(ls,l,mid);
		build(rs,mid+1,r);
	}
	void push_down(int p)
	{
		ma[ls]=max(ma[ls],tag[p]);
		ma[rs]=max(ma[rs],tag[p]);
		tag[ls]=max(tag[ls],tag[p]);
		tag[rs]=max(tag[rs],tag[p]);
		tag[p]=-1e18;
	}
	void update(int p,int l,int r,int s,int t,ll k)
	{
		if(s<=l&&r<=t)
		{
			ma[p]=max(ma[p],k),tag[p]=max(tag[p],k);
			return;
		}
		push_down(p);
		if(s<=mid)update(ls,l,mid,s,t,k);
		if(t>mid)update(rs,mid+1,r,s,t,k);
	}
	ll query(int p,int l,int r,int x)
	{
		if(l==r)return ma[p];
		push_down(p);
		if(x<=mid)return query(ls,l,mid,x);
		return query(rs,mid+1,r,x);
	}
}T;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	read(n);
	for(int i=1; i<=n; i++)read(a[i]),a[i]+=a[i-1];
	read(q);
	while(q--)
	{
		int l,r;
		read(l),read(r);
		T.build(1,1,n);
		for(int i=1; i<=n; i++)
			for(int j=i+l-1; j<=i+r-1&&j<=n; j++)
				T.update(1,1,n,i,j,a[j]-a[i-1]);
		ull ans=0;
		for(int i=1; i<=n; i++)ans^=(ull)i*T.query(1,1,n,i);
		write(ans),putchar('\n');
	}
	return 0;
}
