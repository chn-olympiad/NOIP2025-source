#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
int a[N],b[N],ans[N];
int w[N],lzy[N];
int maxx=0;
void pushup(int u)
{
	w[u]=max(w[u*2],w[u*2+1]);
}
void pushdown(int u)
{
	if(lzy[u])
	{
		lzy[u*2]=max(lzy[u],lzy[u*2]);
		lzy[u*2+1]=max(lzy[u],lzy[u*2+1]);
		w[u*2]=max(w[u*2],lzy[u]);
		w[u*2+1]=max(w[u*2+1],lzy[u]);
		lzy[u]=-1e9;
	}
}
void updata(int u,int l,int r,int ql,int qr,int x)
{
	maxx=max(maxx,u);
	if(ql<=l&&r<=qr)
	{
		lzy[u]=max(lzy[u],x);
		w[u]=max(w[u],x);
		return ;
	}
	int mid=(l+r)/2;
	pushdown(u);
	if(ql<=mid)updata(u*2,l,mid,ql,qr,x);
	if(qr>mid)updata(u*2+1,mid+1,r,ql,qr,x);
	pushup(u);
}
int Q(int u,int l,int r,int q)
{
	if(l==r)return w[u];
	int mid=(l+r)/2;
	pushdown(u);
	if(q<=mid)return Q(u*2,l,mid,q);
	else return Q(u*2+1,mid+1,r,q);
}
void build(int u,int l,int r)
{
	if(l==r)
	{
		lzy[u]=-1e9;
		w[u]=-1e9;
		return ;
	}
	int mid=(l+r)/2;
	build(u*2,l,mid);
	build(u*2+1,mid+1,r);
	pushup(u);
}

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)b[i]=b[i-1]+a[i];
	int q;
	cin>>q;
	for(int i=1;i<=q;i++)
	{
		build(1,1,n);
		int l,r;
		cin>>l>>r;
		int sum=0;
		for(int j=1;j<=n;j++)ans[j]=-1e9;
		for(int j=1;j<=n;j++)
		{
			for(int k=l;k<=r;k++)
			{
				if(j+k-1>n)continue;
				updata(1,1,n,j,j+k-1,b[j+k-1]-b[j-1]);
			}
		}
		unsigned long long anss=0;
		for(int j=1;j<=n;j++)
		{
			anss=anss^(unsigned long long)(j*Q(1,1,n,j));
		}
		cout<<anss<<endl;
	}
	return 0;
}