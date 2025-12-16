#include<bits/stdc++.h>
using namespace std;
using LL=long long;
using ULL=unsigned long long;
const int N=5e4+5;
const LL LINF=0x3f3f3f3f3f3f3f3fLL;
int n,q;
LL a[N],sm[N];
struct tree{LL mx,lz;}tr[N<<2];
void add(int k,LL v)
{
	tr[k].mx=max(tr[k].mx,v);
	tr[k].lz=max(tr[k].lz,v);
}
void pushup(int k){tr[k].mx=max(tr[k<<1].mx,tr[k<<1|1].mx);}
void pushdown(int k)
{
	if(tr[k].lz!=-LINF)
	{
		add(k<<1,tr[k].lz);
		add(k<<1|1,tr[k].lz);
		tr[k].lz=-LINF;
	}
}
void build(int k,int l,int r)
{
	tr[k]={-LINF,-LINF};
	if(l==r)
		return;
	int mid=l+r>>1;
	build(k<<1,l,mid);
	build(k<<1|1,mid+1,r);
}
void update(int k,int l,int r,int x,int y,LL v)
{
	if(x<=l&&r<=y)
	{
		add(k,v);
		return;
	}
	pushdown(k);
	int mid=l+r>>1;
	if(x<=mid)
		update(k<<1,l,mid,x,y,v);
	if(y>mid)
		update(k<<1|1,mid+1,r,x,y,v);
	pushup(k);
}
LL query(int k,int l,int r,int x)
{
	if(l==r)
		return tr[k].mx;
	pushdown(k);
	int mid=l+r>>1;
	if(x<=mid)
		return query(k<<1,l,mid,x);
	else
		return query(k<<1|1,mid+1,r,x);
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		sm[i]=sm[i-1]+a[i];
	}
	cin>>q;
	while(q--)
	{
		int l,r;
		cin>>l>>r;
		build(1,1,n);
		for(int ln=l;ln<=r;ln++)
			for(int i=1;i+ln-1<=n;i++)
				update(1,1,n,i,i+ln-1,sm[i+ln-1]-sm[i-1]);
		ULL ans=0;
		for(int i=1;i<=n;i++)
			ans^=(ULL)i*query(1,1,n,i);
		cout<<ans<<'\n';
	}
	return 0;
}
