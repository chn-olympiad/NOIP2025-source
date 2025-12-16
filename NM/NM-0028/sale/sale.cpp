#include<bits/stdc++.h>
using namespace std;
int a[5005];
int c,t,n,m,ans=1,jishu=0,jl=1,mi=1;
bool bmp(int x,int y)
{
	return x>y;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int q=1;q<=t;q++)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		sort(a+1,a+1+n,bmp);
		if(m==2)
		{
			for(int i=1;i<=n-2;i++) ans=(ans*2)%998244353;
			if(a[2]>=2*a[3])
			{
				ans=(ans*2)%998244353;
				ans=(ans*2)%998244353;
			}
			if(a[2]<2*a[3])
			{
				if(a[1]>=2*a[3])
				{
					ans=(ans*2)%998244353;
				}
			}
			cout<<ans<<endl;
			ans=1;
		}
		if(m==(2*n-1))
		{
			for(int i=1;i<=n;i++)
			{
				if(a[i]<=a[n])
				{
					jl=i-1;
					break;
				}
			}
			for(int i=1;i<=jl+1;i++)
			{
				ans=(ans*2)%998244353;
			}
			for(int i=1;i<=n;i++)
			{
				mi=(mi*2)%998244353;
			}
			ans=(mi+ans)%998244353;
			cout<<ans<<endl;
			ans=1;
			mi=1;
		}
		if(m==(2*n-2))
		{
			for(int i=1;i<=n;i++)
			{
				if(a[i]<=a[n])
				{
					jl=i-1;
					break;
				}
			}
			for(int i=1;i<=jl+1;i++)
			{
				ans=(ans*2)%998244353;
			}
			for(int i=1;i<=n;i++)
			{
				mi=(mi*2)%998244353;
			}
			ans=(mi+ans)%998244353;
			cout<<ans<<endl;
			ans=1;
			mi=1;
		}
		if(a[1]==a[n])
		{
			mi=m/2;
			for(int i=1;i<=mi;i++)
			{
				ans=(ans*2)%998244353;
			}
			cout<<ans<<endl;
			ans=1;mi=1;
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
