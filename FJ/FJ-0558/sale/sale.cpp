#include<bits/stdc++.h>
using namespace std;
int a[5010];
const int mod=998244353; 
long long ksm(long long x,int y)
{
	long long res=1; 
	while(y)
	{
		if(y&1)
		{
			res=res*x%mod;
		}
		y>>=1;
		x=x*x%mod;
	}
	return res;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--)
	{
		int n,m;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
		{
			scanf("%d",&a[i]);
		}
		sort(a+1,a+n+1);
		if(a[n]==a[1]||m==2*n-1)
		{
			cout<<ksm(2,n);
			printf("\n");
			continue;
		}
		if(m==2*n-2)
		{
			if(a[1]*2>a[2]&&a[1]!=a[2])
			{
				cout<<(ksm(2,n)-1+mod)%mod;
				printf("\n");
			}
			else
			{
				cout<<ksm(2,n);
				printf("\n");
			}
			continue;
		}
		else if(m==2)
		{
			int t=0;
			for(int i=n;i>=1;i--)
			{
				if(a[i]*2<=a[n])
				{
					t=i;
					break;
				}
			}
			int s=0,ans1=0;
			for(int i=n-1;i>t;i--)
			{
				while(a[s+1]+a[i]<=a[n]&&s+1<=t)
				{
					s++;
				}
				ans1+=ksm(2,s);
			}
			cout<<(ksm(2,n)-ans1+mod)%mod;
			printf("\n");
		}
	}
	return 0;
}
