#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,m,y,a[100005],Y=1e18,ans;
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i]>>y;
		Y=min(Y,a[i]+y);
	}
	sort(a+1,a+n+1);ans=2*(m/Y);
	for(int i=1;i<=n;i++)
	{
		m-=a[i];if(m<0)break;
		ans=max(ans,i+2*(m/Y));
	}
	cout<<ans;
	return 0;
}
