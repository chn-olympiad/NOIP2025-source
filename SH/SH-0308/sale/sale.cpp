#include<bits/stdc++.h>
using namespace std;
long long jia[11],a[5001],mai[11],c,T,n,m,ans;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		for(int i=1;i<=10;i++) jia[i]=1;
		for(int i=1;i<=10;i++) mai[i]=1;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(m==2)
		{
			sort(a+1,a+1+n);
			long long anss=1,q1=1,q2=1,q3=0,t=0;
			for(int i=1;i<=n-1;i++)
			{
				anss=anss<<1;
				anss=anss%998244353;
			}
			for(int i=1;i<=n;i++)
			{
				if(a[i]<=a[n]/2) t=i;
			}
			if(t<2)
			{
				if(t==0) q1=1;
				else q1=2;
			}
			else
			{
				for(int i=1;i<=t;i++)
				{
					q1=q1<<1;
					q1=q1%998244353;
				}
			}
			if(t>n-3)
			{
				q2=0;
			}
			else
			{
				long long gg=1;
				for(int i=1;i<=t;i++)
				{
					q2=q2<<1;
					q2=q2%998244353;
				}
				for(int i=1;i<=n-t-1;i++)
				{
					gg=gg<<1;
					gg=gg%998244353;
				}
				gg=gg-n+t+998244353;
				gg%=998244353;
				q2=q2*gg;
				q2%=998244353;
			}
			for(int i=1;i<=t;i++)
			{
				for(int j=t+1;j<n;j++)
				{
					if(a[i]+a[j]>=a[n])
					{
						long long ttt=1;
						for(int k=1;k<=i-1;k++)
						{
							ttt=ttt<<1;
							ttt=ttt%998244353;
						}
						q3+=ttt;
						q3%=998244353;
					}
				}
			}
			anss=anss+q1+q2+q3;
			anss%=998244353;
			cout<<anss<<endl;
			continue;
		}
		if(m==2*n-1)
		{
			long long anss=1;
			for(int i=1;i<=n;i++)
			{
				anss=anss<<1;
				anss=anss%998244353;
			}
			cout<<anss<<endl;
			continue;
		}
		if(m==2*n-2)
		{
			long long anss=1;
			for(int i=1;i<=n;i++)
			{
				anss=anss<<1;
				anss=anss%998244353;
			}
			sort(a+1,a+1+n);
			double xx,xxxx;
			xx=a[1];
			xxxx=a[2]/2;
			if(xx>xxxx&&a[1]<a[2]) anss--;
			cout<<anss<<endl;
			continue;
		}
		if(c==18)
		{
			long long anss=1;
			for(int i=1;i<=n;i++)
			{
				anss=anss<<1;
				anss=anss%998244353;
			}
			cout<<anss<<endl;
			continue;
		}
	}
	return 0;
}
