#include<bits/stdc++.h>

using namespace std;

const int maxn=5005;
const int mod=998244353;
 
int c,t;
int n,m;
long long a[maxn];

long long ksm(long long a,int b)
{
	long long res=1;
	while(b)
	{
		if(b&1)
		{
			res=res*a%mod;
		}
		a=a*a%mod;
		b>>=1;
	}
	return res;
}

//int w[maxn];

struct zuhe
{
	double val;
	int pri;
	int h;
}f[maxn];

bool cmp(zuhe x,zuhe y)
{
	if(x.val==y.val)
	{
		if(a[x.h]==a[y.h])
		{
			return x.h<y.h;
		}
		return a[x.h]>a[y.h];
	}
	return x.val>y.val;
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)
	{
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
		}
		bool flag=1;
		for(int i=2;i<=n;i++)
		{
			if(a[i]!=a[1])
			{
				flag=0;
			}
		}
		if(n<=10)
		{
			long long ans=0;
		for(int i=0;i<=((1<<n)-1);i++)
		{

			for(int j=1;j<=n;j++)
			{
				int num;
				if(i>>(j-1)&1)
				{
					num=1;
				}
				else
				{
					num=2;
				}
				f[j].val=a[j]*1.0/num;
				f[j].h=j;
				f[j].pri=num;
			}
			sort(f+1,f+n+1,cmp);
			long long tem=0;
			int now=m;
			long long mn=1e9+7;
			long long w=0;
			bool flag=0;
			for(int j=1;j<=n;j++)
			{
				if(now==0)
				{
					break;
				}
				if(now>=f[j].pri)
				{
					tem+=a[f[j].h];
					now-=f[j].pri;
					if(f[j].pri==1)
					{
						mn=min(mn,a[f[j].h]);
					}
				}
				else if(now==1&&f[j].pri==2&&!flag)
				{
					if(mn<a[f[j].h])
					{
						flag=1;
						w=tem-mn+a[f[j].h];
					}
				}
			}
			if(w>tem)
			{
				ans--;
			}
			ans++;
			if(ans>=mod)
			{
				ans-=mod;
			}
		}  
		printf("%lld\n",ans);
		continue;
		}
		if(flag)
		{
			printf("%lld\n",ksm(2ll,n));
			continue;
		}
		if(m==2*n-2)
		{
			flag=0;
			sort(a+1,a+n+1);
			int num=1;
			int tem;
			for(int i=2;i<=n;i++)
			{
				if(a[i]==a[1])
				{
					num++;
				}
				else
				{
					tem=a[i];
					break;
				}
			}
			long long ans=ksm(2ll,n);
			if(num==1&&a[1]*1.0>tem*1.0/2)
			{
				ans=(ans-1+mod)%mod; 
			}
			printf("%lld\n",ans);
			continue;
		}
		if(m==2*n-1)
		{
			long long ans=ksm(2ll,n);
			printf("%lld\n",ans);
			continue;
		}
		if(m==2)
		{
			sort(a+1,a+n+1);
			int l=1;
			long long ans=ksm(2,n);
			for(int i=n-1;i>=1;i--)
			{
				if(a[i]*1.0>a[n]*1.0/2)
				{
					while(a[i]+a[l]<a[n]&&l<i)
					{
						l++;
					} 
					ans=(ans-ksm(2,l-1)+mod)%mod;
				}
				else
				{
					break;
				} 
			}
			printf("%lld\n",ans);
			continue;
		}
		// 0 表示 2  1表示 1
		long long ans=0;
		for(int i=0;i<=((1<<n)-1);i++)
		{

			for(int j=1;j<=n;j++)
			{
				int num;
				if(i>>(j-1)&1)
				{
					num=1;
				}
				else
				{
					num=2;
				}
				f[j].val=a[j]*1.0/num;
				f[j].h=j;
				f[j].pri=num;
			}
			sort(f+1,f+n+1,cmp);
			long long tem=0;
			int now=m;
			long long mn=1e9+7;
			long long w=0;
			bool flag=0;
			for(int j=1;j<=n;j++)
			{
				if(now==0)
				{
					break;
				}
				if(now>=f[j].pri)
				{
					tem+=a[f[j].h];
					now-=f[j].pri;
					if(f[j].pri==1)
					{
						mn=min(mn,a[f[j].h]);
					}
				}
				else if(now==1&&f[j].pri==2&&!flag)
				{
					if(mn<a[f[j].h])
					{
						flag=1;
						w=tem-mn+a[f[j].h];
					}
				}
			}
			if(w>tem)
			{
				ans--;
//				for(int k=1;k<=n;k++)
//				{
//					cout<<(i>>(k-1)&1)<<" "; 
//				}
//				puts(""); 
			}
			ans++;
			if(ans>=mod)
			{
				ans-=mod;
			}
		}  
		printf("%lld\n",ans);

	} 
	return 0;	
} 
/*
799746160

0 1
3 2
1 3 5

*/
