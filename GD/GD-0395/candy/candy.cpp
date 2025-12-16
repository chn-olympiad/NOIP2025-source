#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,ans,hh[N],x[N],y[N],zh[N];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		zh[i]=x[i]+y[i];
	}
	sort(zh+1,zh+n+1);
	sort(x+1,x+n+1);
	for(int i=1;i<=n;i++) hh[i]=hh[i-1]+x[i];
	for(int i=0;i<=n;i++)
	{
		int zg=hh[i];
		if(zg>m) break;
		int sy=m-hh[i];
		ans=max(ans,i+sy/zh[1]*2);
	}
	cout<<ans;
	return 0;
}
