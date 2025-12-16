#include<bits/stdc++.h>
using namespace std;
#define MOD 998244353
#define N 5005
int n,m,a[N];
int qp(long long b,int p)
{
	int res=1;
	while(p)
	{
		if(p&1) res=res*b%MOD;
		b=b*b%MOD;
		p>>=1;
	}
	return res;
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	a[N]=1e9;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;++i) cin>>a[i];
		if(n==1) cout<<2<<'\n';
		else if(n==n+n-1) cout<<qp(2,n)<<'\n';
		else if(m==n+n-2)
		{
			int mn1=1,mn2=N;
			for(int i=1;i<=n;++i)
			{
				if(a[i]<a[mn1]) mn2=mn1,mn1=i;
				else if(a[i]<a[mn2]) mn2=i;
			}
			if(a[mn2]>a[mn1]&&a[mn2]<a[mn1]+a[mn1]) cout<<qp(2,n)-1<<'\n';
			else cout<<qp(2,n)<<'\n';
		}
		else if(m==2)
		{
			sort(a+1,a+1+n);
			int ans=0;
			for(int i=n-1,j=1;a[i]+a[i]>a[n];--i)
			{
				while(a[j]+a[i]<a[n]) ++j;
				ans=(ans+qp(2,j-1))%MOD;
			}
			cout<<(qp(2,n)-ans+MOD)%MOD<<'\n';
		}
	}
	cout.flush();
	fclose(stdin);
	fclose(stdout);
	return 0;
}
