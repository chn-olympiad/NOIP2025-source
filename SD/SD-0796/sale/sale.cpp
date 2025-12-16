#include <bits/stdc++.h>
using namespace std;
long long n,m,a[5005];
long long mod=998244353;
long long hz[5005],nz[5005],ci[5005],f[10005];
long long gue[5005];
long long kuai(long long x,long long y)
{
	x%=mod;
	if(y==0)	return 1LL*1;
	if(y==1)	return x;
	long long cnt=1;
	if(y&1)	cnt=x;
	long long r=kuai(x,y/2);
	cnt*=r;
	cnt%=mod;
	cnt*=r;
	cnt%=mod;
	return cnt;
}
bool lkj(long long x,long long y)
{
	return x>y;
}
long long cao(long long x,long long y)
{
	long long r=hz[x]*nz[x-y];
	r%=mod;
	r*=nz[y];
	r%=mod;
	return r;
}
long long cntt=0;
long long ds[5005];
bool dss(long long x,long long y)
{
	if((a[x]*gue[y])!=(a[y]*gue[x]))
	{
		return (a[x]*gue[y])>(a[y]*gue[x]);
	}
	if(a[x]!=a[y])
	{
		return a[x]>a[y];
	}
	return x<y;
}
void dfs(long long x)
{
	if(x>n)
	{
		for(int i=1;i<=n;i++)
		{
			ds[i]=i;
		}
		for(int i=1;i<=2*n;i++)
		{
			f[i]=0;
		 }
		sort(ds+1,ds+n+1,dss);
		long long cnt=0;
		long long ewe=m;
		for(int i=1;i<=n;i++)
		{
			for(int j=m;j>=gue[i];j--)
			{
				f[j]=max(f[j],f[j-gue[i]]+a[i]);
			}
			if(ewe>=gue[ds[i]])
			{
				ewe-=gue[ds[i]];
				cnt+=a[ds[i]];
			}
		}
		if(cnt>=f[m])
		{
			cntt++;
		}
		return;
	 } 
	gue[x]=1; 
	dfs(x+1);
	gue[x]=2;
	dfs(x+1);
	return;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	long long asdf,asd;
	cin>>asd>>asdf;
	hz[0]=1;
	nz[0]=1;
	ci[0]=1;
	for(int i=1;i<=5000;i++)
	{
		ci[i]=ci[i-1]*2;
		ci[i]%=mod;
	}
	for(int i=1;i<=5000;i++)
	{
		hz[i]=hz[i-1]*i;
		hz[i]%=mod;
	}
	nz[5000]=kuai(hz[5000],mod-2);
	for(int i=4999;i>=1;i--)
	{
		nz[i]=nz[i+1]*(i+1);
		nz[i]%=mod;
	}
	while(asdf--)
	{
		cin>>n>>m;
		int flag1=1,flag2=1;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			if(i!=1&&a[i]!=a[i-1])
			{
				flag1=0;
			}
			if(a[i]<=500000000)
			{
				flag2=0;
			}
		}
		if(m==(2*n-1)||flag1==1)
		{
			cout<<ci[n]<<endl;
			continue;
		}
		sort(a+1,a+n+1,lkj);
		if(flag2)
		{
			long long cnt=0;
			long long x=0,y=0,e=0;
			for(int i=1;i<=n;i++)
			{
				e++;
				if((i&1)==(m&1)||i>=m)
				{
					cnt+=cao(n,i);
					cnt%=mod;
					continue;
				}
				if(x!=a[i])
				{
					x=a[i];
					y=0;
					e=1;
					while(a[i+y]==x)
					{
						y++;
					}
				}
				cnt+=cao(y,e);
				cnt%=mod;
			}
			cout<<cnt<<endl;
			continue;
		}
		cntt=0;
		dfs(1);
		cout<<cntt<<endl;
	}
	return 0;
}
