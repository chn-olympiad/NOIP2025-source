#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll m,mn,ans,sum,a[100005],b[100005];
int n;
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>a[i]>>b[i];
	mn=1e18;
	for(int i=1;i<=n;i++)
		mn=min(mn,a[i]+b[i]);
	sort(a+1,a+n+1);
	ans=(m-sum)/mn*2;
	for(int i=1;i<=n;i++)
	{
		sum+=a[i];
		if(sum>m)
			break;
		ans=max(ans,(m-sum)/mn*2+i);
	}
	cout<<ans;
	return 0;
}
