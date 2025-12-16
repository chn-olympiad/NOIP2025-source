#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
int c,t,n,f[10001][3],a[10001],mod=998244353;
long long m;
inline bool cmp(int a1,int a2)
{
	return a1>a2;
}
inline int qk(int a,int b)
{
	int res=1,base=a;
	while(b)
	{
		if(b&1) res=res*base%mod;
		base=base*base%mod;
		b>>=1; 
	}
	return res%mod;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	std::cin.tie(0)->sync_with_stdio(false);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		int flag=0,ans=1;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			if(a[i]==a[i-1])
				flag+=1;
		}
		if(flag==n)
		{
			cout<<qk(2,n)<<'\n';
			continue;
		}
		sort(a+1,a+n+1,cmp);
		if(m==2)
		{
			if(a[1]>=a[2]+a[3])
				ans=ans*qk(2,n)%mod;
			else
				ans=ans*qk(2,n-1)%mod;
			cout<<ans<<'\n';
			continue;
		}
		if(m==2*n-1||m==2*n-2)
		{
			cout<<qk(2,n)<<'\n';
			continue;
		}
	}
}
