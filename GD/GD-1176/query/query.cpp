#include<cstdio>
#include<iostream>
#define ll long long int 
#define lll unsigned long long int 
#define i28 __int128
using namespace std;
i28 Md=1;
const ll Inf=1e18;
const int N=5e4;
ll a[N+5];
ll tr[4*N+5],tg[4*N+5];
void dwn(int x)
{
	tr[x*2]=max(tr[x*2],tg[x]),tr[x*2+1]=max(tr[x*2+1],tg[x]);
	tg[x*2]=max(tg[x*2],tg[x]),tg[x*2+1]=max(tg[x*2+1],tg[x]);
}
void updt(int x)
{
	tr[x]=max(tr[x*2],tr[x*2+1]);
}
void chng(int x,int y,int z,int l,int r,ll v)
{
	if((y>r)||(z<l)||(y>z))
	{
		return;
	}
	if((y>=l)&&(z<=r))
	{
		tr[x]=max(tr[x],v);
		tg[x]=max(tg[x],v);
	}
	else
	{
		int mid=(y+z)/2;
		dwn(x);
		chng(x*2,y,mid,l,r,v),chng(x*2+1,mid+1,z,l,r,v);
		updt(x);
	}
}
ll fnd(int x,int y,int z,int l,int r)
{
	if((y>r)||(z<l)||(y>z))
	{
		return -Inf;
	}
	if((y>=l)&&(z<=r))
	{
		return tr[x];
	}
	else
	{
		int mid=(y+z)/2;
		dwn(x);
		ll s=max(fnd(x*2,y,mid,l,r),fnd(x*2+1,mid+1,z,l,r));
		updt(x);
		return s;
	}
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	for(int i=1;i<=64;i++)
	{
		Md=Md*(i28)2;
	}
	int n,q;
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld",&a[i]);
		a[i]+=a[i-1];
	}
	scanf("%d",&q);
	for(int i=1;i<=q;i++)
	{
		int l,r;
		scanf("%d%d",&l,&r);
		for(int i=1;i<2*n;i++)
		{
			tr[i]=tg[i]=-Inf;
		}
		for(int j=l;j<=r;j++)
		{
			for(int k=1;(k+j-1)<=n;k++)
			{
				chng(1,1,n,k,k+j-1,a[k+j-1]-a[k-1]);
			}
		}
		i28 ans=0;
		for(int i=1;i<=n;i++)
		{
			ans=(ans^((i28)i*(i28)fnd(1,1,n,i,i))%Md)%Md;
		}
		printf("%llu\n",(lll)ans);
	}
	return 0;
}
