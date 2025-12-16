#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[50005];
struct node
{
	int tag,maxn,l,r;
	node(){tag=maxn=-1e18,l=r=0;}
}t[50005*4];
void up(int x)
{
	t[x].maxn=max(t[x*2].maxn,t[x*2+1].maxn);
}
void down(int x)
{
	int l=t[x].l,r=t[x].r;
	int mid=(l+r)>>1;
	t[x*2].maxn=max(t[x*2].maxn,t[x].tag);
	t[x*2+1].maxn=max(t[x*2+1].maxn,t[x].tag);
	t[x*2].tag=max(t[x*2].tag,t[x].tag);
	t[x*2+1].tag=max(t[x*2+1].tag,t[x].tag);
	t[x].tag=-1e18;
}
void build(int x,int l,int r)
{
	t[x].l=l,t[x].r=r;
	if(l==r)
	{
		t[x].maxn=-1e18;
		return;
	}
	int mid=(l+r)>>1;
	build(x*2,l,mid);
	build(x*2+1,mid+1,r);
	up(x);
}
void add(int x,int l,int r,int ql,int qr,int v)
{
	if(ql<=l&&r<=qr)
	{
		t[x].tag=max(t[x].tag,v);
		t[x].maxn=max(t[x].maxn,v);
		return;
	}
	down(x);
	int mid=(l+r)>>1;
	if(mid>=ql) add(x*2,l,mid,ql,qr,v);
	if(mid+1<=qr) add(x*2+1,mid+1,r,ql,qr,v);
	up(x);
}
int query(int x,int l,int r,int ql,int qr)
{
	if(ql<=l&&r<=qr) return t[x].maxn;
	down(x);
	int mid=(l+r)>>1,ans=-1e18;
	if(mid>=ql) ans=max(ans,query(x*2,l,mid,ql,qr));
	if(mid+1<=qr) ans=max(ans,query(x*2+1,mid+1,r,ql,qr));
	return ans;
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	int q;
	cin>>q;
	while(q--)
	{
		build(1,1,n);
		int l,r;
		cin>>l>>r;
		for(int i=l;i<=r;i++)
		{
			int sum=0,j=1;
			for(j=1;j<=i;j++) sum+=a[j];
			j--;
			add(1,1,n,1,i,sum);
			while(j<n)
			{
				j++;
				sum-=a[j-i];
				sum+=a[j];
				add(1,1,n,j-i+1,j,sum);
			}
		}
		unsigned int x=0;
		for(int i=1;i<=n;i++) x^=(i*query(1,1,n,i,i));
		cout<<x<<"\n";
	}
	return 0;
}
