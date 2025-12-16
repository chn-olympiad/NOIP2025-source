#include<bits/stdc++.h>
#define int long long
using namespace std;
int x[100010],y[100010];
signed main()
{
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m,sum=LONG_LONG_MAX,ans=0;cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>x[i]>>y[i],sum=min(sum,x[i]+y[i]);
	sort(x+1,x+n+1);
	for(int i=1;i<=n;i++)x[i]+=x[i-1];
	for(int i=0;i<=n;i++)
		if(m-x[i]>=0)
			ans=max(ans,(m-x[i])/sum*2+i);
	cout<<ans;
	return 0;
}
