#include<bits/stdc++.h>
using namespace std;
int n,m,a[3005],f[3005][12005],d[3005][12005];
long long v[3005][3005];
void galaxy(int k,int x,int v)
{
	f[k][x]=max(f[k][x],v),d[k][x]=max(d[k][x],v);
	return;
}
void pushdown(int k,int x)
{
	if(d[k][x]<=(-1e8))return;
	int lc=(x<<1),rc=(x<<1)|1;
	galaxy(k,lc,d[k][x]),galaxy(k,rc,d[k][x]),d[k][x]=-1e8;
	return;
}
void modify(int k,int x,int l,int r,int ql,int qr,int v)
{
	if(ql<=l&&r<=qr){galaxy(k,x,v);return;}
	pushdown(k,x);
	int lc=(x<<1),rc=(x<<1)|1,mid=(l+r)>>1;
	if(ql<=mid)modify(k,lc,l,mid,ql,qr,v);
	if(qr>mid)modify(k,rc,mid+1,r,ql,qr,v);
	return;
}
int query(int k,int x,int l,int r,int k1)
{
	if(l==r)return f[k][x];
	pushdown(k,x);
	int lc=(x<<1),rc=(x<<1)|1,mid=(l+r)>>1,h=-1e8;
	if(k1<=mid)h=query(k,lc,l,mid,k1);
	if(k1>mid)h=max(h,query(k,rc,mid+1,r,k1));
	return h;
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	unsigned long long s=0;
	long long q=0;
	int x,y;
	scanf("%d",&n);
	for(int i=1;i<=n;i++)scanf("%d",&a[i]),a[i]+=a[i-1];
	scanf("%d",&m);
	memset(f,-2,sizeof(f)),memset(d,-2,sizeof(d));
	for(int i=1;i<=n;i++)
	{
		for(int j=i;j<=n;j++)
			modify(j-i+1,1,1,n,i,j,a[j]-a[i-1]);
	}
	for(int i=1;i<=n;i++)
		for(int j=1;j<=n;j++)v[i][j]=(query(j,1,1,n,i));
	for(int i=1;i<=m;i++)
	{
		s=0;
		scanf("%d%d",&x,&y);
		for(int j=1;j<=n;j++)
		{
			q=-1e8;
			for(int u=x;u<=y;u++)
			{
				q=max(q,v[j][u]);
			}
//			cout<<q<<' ';
			s^=(((unsigned long long)(q))*j);
		}
		cout<<s<<'\n';
	}
	







  return 0;
}

