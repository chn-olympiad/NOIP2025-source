#include<bits/stdc++.h>
using namespace std;
int n,m,a[11];
long long f[11][21];
int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	int cnt=0;
	for(int s=0;s<1<<n;s++)
	{
		vector<tuple<double,int,int>>v;
		for(int i=1;i<=n;i++)
		{
			if((s>>(i-1))&1)
			{
				v.push_back({1.0*a[i]/2,2,-i});
			}
			else
			{
				v.push_back({1.0*a[i],1,-i});
			}
		}
		sort(v.begin(),v.end(),[&](auto x,auto y){return x>y;});
		int now=m;
		long long all=0,mx=0;
		memset(f,0,sizeof f);
		for(int i=0;i<n;i++)
		{
			auto [s,w,id]=v[i];
			if(now>=w)
			{
				now-=w;
				all+=a[-id];
			}
			for(int j=0;j<=m;j++)
			{
				f[i+1][j+w]=max(f[i+1][j+w],f[i][j]+a[-id]);
				f[i+1][j]=max(f[i+1][j],f[i][j]);
			}
		}
		for(int i=0;i<=m;i++)
		{
			mx=max(mx,f[n][i]);
		}
		if(all==mx)cnt++;
	}
	printf("%d\n",cnt);
}