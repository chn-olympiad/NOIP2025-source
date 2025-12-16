#include<bits/stdc++.h>
using namespace std;
long long n,a[100005],mi=0x3f3f3f3f3f3f3f3f,ans=0;
long long m,dp[100005];
signed main()
{
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(long long i=1,b;i<=n;i++)
	{
		cin>>a[i]>>b;
		b+=a[i];
		mi=min(mi,b);
	}
	sort(a+1,a+n+1);
	ans=m/mi*2;
	for(long long i=1,now=0;i<=n;i++)
	{
		now+=a[i];
		if(now>m)break;
		ans=max(ans,i+(m-now)/mi*2);
	}
	cout<<ans;
	return 0;
}
