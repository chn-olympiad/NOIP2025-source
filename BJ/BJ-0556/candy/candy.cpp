#include <bits/stdc++.h>
#define int long long
using namespace std;
int v1[100005],v2[100005];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int n,m;
	cin>>n>>m;
	for (int i=1,x,y;i<=n;i++)
	{
		cin>>x>>y;
		v1[i]=x;
		v2[i]=x+y;
	}
	sort(v1+1,v1+n+1);
	sort(v2+1,v2+n+1);
	int ans=0,sum=0;
	for (int i=0;i<=n;i++)
	{
		sum+=v1[i];
		if (sum>m)
			break;
		ans=max(ans,i+(m-sum)/v2[1]*2);
	}
	cout<<ans<<"\n";
	return 0;
}
