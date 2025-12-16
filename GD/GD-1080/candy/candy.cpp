//!noip@Nov29,2025:dream
#include<bits/stdc++.h>
using namespace std;
#define int long long
long long x[101010],y[101010];
long long f[101010];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);
	int n;long long m;cin>>n>>m;
	int id=1;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		if(x[i]+y[i]<x[id]+y[id])id=i;
	}
//	cout<<id<<'\n';
	for(int i=1;i<=n;i++)
//		if(i!=id)
			f[i]=x[i];
//		else 
//			f[i]=2e9;
	sort(f+1,f+1+n);f[n+1]=2e9;
	long long ans=0;
	int now=0;
	while(f[now+1]+f[now+2]<x[id]+y[id]&&(f[now+1]+f[now+2]<=m))ans+=2,m-=(f[now+1]+f[now+2]),now+=2;
	ans+=2*(m/(x[id]+y[id]));
	m%=(x[id]+y[id]);
//	if(m>=x[id])ans++;
	if(m>=y[id])ans++;
	cout<<ans<<'\n';
	return 0;
}
//1,000,000,000,000,000,000
