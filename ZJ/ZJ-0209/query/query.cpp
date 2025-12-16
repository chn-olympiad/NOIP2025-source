#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
const int maxn=5e4+5;
ll read()
{
	ll ans=0,f=1;
	char c=getchar();
	while(c>'9'||c<'0')
	{
		if(c=='-')
			f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		ans=ans*10+c-48;
		c=getchar();
	}
	return ans*f;
}
ll n,a[maxn],q,sum[maxn];
ll tr[maxn<<2],lzy[maxn<<2];
void build(int p,int l,int r)
{
	lzy[p]=-1e18;
	if(l==r)
	{
		tr[p]=-1e18;
		return;
	}
	int mid=(l+r)>>1;
	build(p<<1,l,mid);
	build(p<<1|1,mid+1,r);
	tr[p]=max(tr[p<<1],tr[p<<1|1]);
}
void update(int p,int l,int r,int L,int R,ll val)
{
	//cout<<p<<":"<<l<<" "<<r<<" "<<L<<" "<<R<<endl;
	if(L<=l&&r<=R)
	{
		tr[p]=max(tr[p],val);
		lzy[p]=max(lzy[p],val);
		return;
	}
	if(lzy[p]>-1e18)
	{
		tr[p<<1]=max(tr[p<<1],lzy[p]);
		tr[p<<1|1]=max(tr[p<<1|1],lzy[p]);
		lzy[p<<1]=max(lzy[p<<1],lzy[p]);
		lzy[p<<1|1]=max(lzy[p<<1|1],lzy[p]);
		lzy[p]=-1e18;
	}
	int mid=(l+r)>>1;
	if(L<=mid)
		update(p<<1,l,mid,L,R,val);
	if(R>mid)
		update(p<<1|1,mid+1,r,L,R,val);
	tr[p]=max(tr[p<<1],tr[p<<1|1]);
}
ll getMax(int p,int l,int r,int pos)
{
	if(l==r)
	{
		return tr[p];
	}
	if(lzy[p]>-1e18)
	{
		tr[p<<1]=max(tr[p<<1],lzy[p]);
		tr[p<<1|1]=max(tr[p<<1|1],lzy[p]);
		lzy[p<<1]=max(lzy[p<<1],lzy[p]);
		lzy[p<<1|1]=max(lzy[p<<1|1],lzy[p]);
		lzy[p]=-1e18;
	}
	int mid=(l+r)>>1;
	if(pos<=mid)
		return getMax(p<<1,l,mid,pos);
	else
		return getMax(p<<1|1,mid+1,r,pos);
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++)
	{
		a[i]=read();
		sum[i]=sum[i-1]+a[i];
	}
	q=read();
	int L,R;
	ull ans=0;
	while(q--)
	{
		ans=0;
		L=read(),R=read();
		build(1,1,n);
		for(int l=1;l<=n;l++)
		{
			for(int len=L;len<=R;len++)
			{
				int r=l+len-1;
				if(r>n)
					break;
				update(1,1,n,l,r,sum[r]-sum[l-1]);
				//cout<<l<<"-"<<r<<endl;
				/*
				for(int i=1;i<=n;i++)
				{
					cout<<getMax(1,1,n,i)<<" ";
				}*/
				///cout<<endl;
			}
		}
		ull tmp=0;
		for(int i=1;i<=n;i++)
		{
			//cout<<getMax(1,1,n,i)<<" ";
			tmp=1ull*i*getMax(1,1,n,i);
			ans^=tmp;
		}
		//cout<<endl;
		printf("%llu\n",ans);
	}
	return 0;
}//10pts QAQ must be 3=
