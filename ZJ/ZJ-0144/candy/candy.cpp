#include<bits/stdc++.h>
#define int long long
#define sn 1000005
using namespace std;
int n,m,ans,in[5],pre[sn],cnd[sn],twi[sn];
bool cmp(int x,int y)
{
	return x<y;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>in[0]>>in[1];
		cnd[i]=in[0];
		twi[i]=in[0]+in[1];
	}
	sort(twi+1,twi+1+n,cmp);
	sort(cnd+1,cnd+1+n,cmp);
	ans=(m/twi[1])*2;
	for(int i=1;i<=n;i++)
	{
		pre[i]=pre[i-1]+cnd[i];
		ans=max(ans,i+((m-pre[i])/twi[1])*2);
	}
	cout<<ans<<'\n';
	return 0;
}
