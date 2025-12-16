#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int p=998244353;
int c,t,n,m,a[5003];
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		int ans=0;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1);
		if(n==1)
		{
			cout<<"1\n";
			continue;
		}
		if(n==2)
		{
			for(int i=1;i<=2;i++)
				for(int j=1;j<=2;j++)
				{
					if(i+j<=m) ans++;
					else
					{
						double x=a[2]*1.0/i,y=a[1]*1.0/j;
						if(x>y&&i<=m) ans++;
						else if(y>x&&j<=m) ans++;
					}
				}
			cout<<ans-1<<'\n';
			continue;
		}
		if(n==3)
		{
			for(int i=1;i<=2;i++)
				for(int j=1;j<=2;j++)
					for(int k=1;k<=2;k++)
					{
						if(i+j+k<=m) ans++;
						else
						{
							double x[4]={};
							x[1]=a[3]*1.0/i;x[2]=a[2]*1.0/j;x[3]=a[1]*1.0/k;
							if(x[1]>x[3]&&x[2]>x[3]&&i+j<=m) ans++;
							else if(x[2]>x[1]&&x[3]>x[1]&&j+k<=m) ans++;
							else if(x[1]>x[2]&&x[3]>x[2]&&i+k<=m) ans++;
							else if(x[1]>x[2]&&x[1]>x[3]&&i<=m) ans++;
							else if(x[2]>x[3]&&x[2]>x[1]&&j<=m) ans++;
							else if(x[3]>x[1]&&x[3]>x[2]&&k<=m) ans++;
						}
					}
			cout<<ans-2<<'\n';
			continue;
		}
		cout<<(pow(2,n)%p-pow(2,n-2)%p)%p<<'\n';
	}
	return 0;
} 
