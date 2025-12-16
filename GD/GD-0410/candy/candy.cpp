#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,a[100001],b[100001],ans,minn=1e18;
signed main()
{
	cin.tie(0)->sync_with_stdio(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i],minn=min(minn,a[i]+b[i]);
	sort(a+1,a+n+1);
	ans=m/minn*2;
	for(int i=1,sum=0;i<=n;i++) sum+=a[i],ans=max(ans,i+(m-sum)/minn*2);
	cout<<ans;
}
