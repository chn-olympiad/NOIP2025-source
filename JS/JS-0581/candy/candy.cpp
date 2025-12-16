#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,a[100001],b[100001],minn=1e12,ans;
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i],minn=min(minn,a[i]+b[i]);
	sort(a+1,a+n+1);
	int sum=0;
	ans=m/minn*2;
	for(int i=1;i<=n;i++)
	{
		if(sum>m) break;
		sum+=a[i];
		ans=max(ans,i+(m-sum)/minn*2);
	}
	cout<<ans;
	return 0;
}
