#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,a[1000009],q,d[1000009];
unsigned long long ans;
struct node
{
	int l,r,st,ly;
}f[1000009];
void pushdown(int rt)
{
	f[rt<<1].st=max(f[rt<<1].st,f[rt].ly);
	f[rt<<1].ly=max(f[rt<<1].ly,f[rt].ly);
	f[rt<<1 |1].st=max(f[rt<<1 |1].st,f[rt].ly);
	f[rt<<1 |1].ly=max(f[rt<<1 |1].ly,f[rt].ly);
	f[rt].ly=-0x3f3f3f3f3f3f3f3f;
	return ;
}
void build(int l,int r,int rt)
{
	f[rt].l=l,f[rt].r=r;
	if(l==r)
	{
		return ;
	}
	int mid=(l+r)>>1;
	build(l,mid,rt<<1);
	build(mid+1,r,rt<<1 |1);
	return ;
}
void memory(int l,int r,int k,int rt)
{
	if(f[rt].l>=l&&f[rt].r<=r)
	{
		f[rt].ly=max(f[rt].ly,k);
		f[rt].st=max(f[rt].st,k);
		return ;
	}
	pushdown(rt);
	int mid=(f[rt].l+f[rt].r)>>1;
	if(l<=mid)
	{
		memory(l,r,k,rt<<1);
	}
	if(r>mid)
	{
		memory(l,r,k,rt<<1 |1);
	}
	return ;
}
int query(int l,int rt)
{
	if(f[rt].l>=l&&f[rt].r<=l)
	{
		return f[rt].st;
	}
	pushdown(rt);
	int mid=(f[rt].l+f[rt].r)>>1;
	if(l<=mid)
	{
		return query(l,rt<<1);
	}
	else
	{
		return query(l,rt<<1 |1);
	}
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		d[i]=d[i-1]+a[i];
	}
	int l=0,r=0;
	cin>>q;
	while(q--)
	{
		for(int i=0;i<=4*n;i++)
		{
			f[i]={0,0,0,0};
			f[i].st=-0x3f3f3f3f3f3f3f3f;
			f[i].ly=-0x3f3f3f3f3f3f3f3f;
		}
		build(1,n,1);
		cin>>l>>r;
		for(int i=1;i<=n;i++)
		{
			for(int j=i+l-1;j<=i+r-1;j++)
			{
				memory(i,j,d[j]-d[i-1],1);
			}
		}
		for(int i=1;i<=n;i++)
		{
			unsigned long long p=(i*query(i,1));
	//		cout<<p<<endl;
			ans=ans^p;
		}
		cout<<ans<<'\n';
		ans=0;
//		return 0;
	}
	return 0;
} 
