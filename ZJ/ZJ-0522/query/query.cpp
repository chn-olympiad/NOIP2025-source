/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
#include<bits/stdc++.h>
using namespace std;
int n,q,L,R;
long long a[500001];
long long sum[500001];
long long ans[500001];
long long tr[2000001];
long long lazy[2000001];
void pushdown(int id)
{
	lazy[id*2]=max(lazy[id*2],lazy[id]);
	lazy[id*2+1]=max(lazy[id*2+1],lazy[id]);
	tr[id*2]=max(tr[id*2],lazy[id]);
	tr[id*2+1]=max(tr[id*2+1],lazy[id]);
	return;
}
void build(int id,int l,int r)
{
	tr[id]=-0x3f3f3f3f3f3f;
	lazy[id]=-0x3f3f3f3f3f3f;
	if(l==r)
	{	
		return;
	}
	int mid=(l+r)>>1;
	build(id*2,l,mid);
	build(id*2+1,mid+1,r);
	return;
}
void change(int id,int l,int r,int x,int y,long long k)
{
	if(x<=l && r<=y)
	{
		lazy[id]=max(lazy[id],k);
		tr[id]=max(tr[id],k);
		return;
	}
	int mid=(l+r)>>1;
	pushdown(id);
	if(mid>=x)
	{
		change(id*2,l,mid,x,y,k);
	}
	if(mid+1<=y)
	{
		change(id*2+1,mid+1,r,x,y,k);
	}
	return;
}
int cnt=1;
unsigned long long query(int id,int l,int r)
{
	if(l==r)
	{
		return tr[id]*(cnt++);
	}
	int mid=(l+r)>>1;
	pushdown(id);
	unsigned long long res=query(id*2,l,mid)^query(id*2+1,mid+1,r);
	return res;
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	for(int apple=1;apple<=q;apple++)
	{
		cin>>L>>R;
		build(1,1,n);
		for(int len=L;len<=R;len++)
		{
			for(int i=1;i+len-1<=n;i++)//×óÊÇi£¬ÓÒÊÇi+len-1 
			{
				long long x=sum[i+len-1]-sum[i-1];
				change(1,1,n,i,i+len-1,x);
			}
		}
		cnt=1;
		cout<<query(1,1,n)<<endl;
	}
	return 0;
}
