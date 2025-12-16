#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int c,t,n,m,last,ans,now1,a[5005],cf[5005],jc[5005],ny[5005];
bool cmp(int x,int y)
{
	return x>y;
}
int ksm(int x,int y)
{
	int sum=1;
	while(y>0)
	{
		if(y%2==1)
		{
			sum=sum*x%mod;
		}
		x=x*x%mod;
		y/=2;
	}
	return sum;
}
int C(int x,int y)
{
	return jc[x]*ny[x-y]%mod*ny[y]%mod;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	jc[0]=1;
	ny[0]=1;
	cf[0]=1;
	for(int i=1;i<=5000;i++)
	{
		jc[i]=jc[i-1]*i%mod;
		ny[i]=ksm(jc[i],mod-2);
		cf[i]=cf[i-1]*2%mod;
	}
	while(t--)
	{
		ans=1;
		now1=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		sort(a+1,a+n+1,cmp);
		ans=cf[n];
		for(int i=1;i<=n;i++)
		{
			while(now1<n&&a[now1+1]>=2*a[i])
			{
				now1++;
			}
			int now2=i+1;
			for(int j=now1+1;j<i&&a[j]>a[i];j++)
			{
				int sl=j-1;
				if(m-2-sl>=0&&j-1+(i-j-1)>=m-2-sl)
				{
					int f=C(j-1+(i-j-1),m-2-sl);
					while(now2<=n&&a[now2]+a[i]>=a[j])
					{
						now2++;
					}
					ans=(ans-f*cf[n-now2+1]%mod+mod)%mod;
				}
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
