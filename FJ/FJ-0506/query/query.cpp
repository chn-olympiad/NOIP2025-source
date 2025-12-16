#include<bits/stdc++.h>
using namespace std;
long long n,a[50100],m,b[50010],f[200010];
void mx(long long k,long long l,long long r,long long x,long long y,long long z)
{
	if(x<=l&&r<=y)
	{
		f[k]=max(f[k],z);
		return;
	}
	long long mid=(l+r)/2;
	if(x<=mid)mx(k*2,l,mid,x,y,z);
	if(y>mid)mx(k*2+1,mid+1,r,x,y,z);
}
void jian(long long k,long long l,long long r)
{
	if(l==r){
		b[l]=f[k];
	return;
	}
	f[k*2]=max(f[k],f[k*2]);
	f[k*2+1]=max(f[k],f[k*2+1]);
	long long mid=(l+r)/2;
	jian(k*2,l,mid);
	jian(k*2+1,mid+1,r);
}
main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(long long i=1;i<=n;i++)
	{
		scanf("%lld",&a[i]);
		a[i]=a[i-1]+a[i];
	}
	scanf("%lld",&m);
	for(long long i=1;i<=m;i++)
	{
		memset(f,-63,sizeof(f));
		long long l,r;
		scanf("%lld%lld",&l,&r);
		for(long long i=1;i<=n;i++)
		{
			long long x,y;
			for(long long k=l;k<=r;k++)
			{
				y=i;
				x=y-k+1;
				if(x<1)continue;
				mx(1,1,n,x,y,a[y]-a[x-1]);
			}
		}
		jian(1,1,n);
		unsigned long long s=0;
		for(long long i=1;i<=n;i++)
		{
			unsigned long long v=(unsigned long long )i*b[i];
			s^=v;
		}
		cout<<s<<endl;
	}
}
//18446744073709551603
//9223372036854775804
