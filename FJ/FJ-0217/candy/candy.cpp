#include<bits/stdc++.h>
using namespace std;
long long n,m,a[100005],b[100005],c[100005],ans=0;
//long long f[100005];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i]>>b[i];
		c[i]=a[i]+b[i];
	}
	sort(c+1,c+n+1);
	ans=m/c[1];
	m-=ans*c[1];
	ans*=2;
	sort(a+1,a+n+1);
	int jl=1;
	while(a[jl]+a[jl+1]<c[1]&&jl+1<=n)
	{
		m+=(c[1]-a[jl]-a[jl+1]);
		jl+=2;
		while(a[jl]<=m&&jl<=n)
		{
			ans++;
			m-=a[jl];
			jl++;
		}
	}
	cout<<ans;
	/*for(int i=1;i<=n;i++)
	{
		for(int j=c[i];j<=m;j++)
		f[j]=max(f[j],f[j-c[i]]+2);
		for(int j=m;j>=a[i];j--)
		f[j]=max(f[j],f[j-a[i]]+1);
	}
	cout<<f[m];*/
	return 0;
}

