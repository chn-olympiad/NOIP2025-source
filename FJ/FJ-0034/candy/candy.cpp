#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=1e5+10;
const LL INF=1e18;
int n;
LL m,a[N],b[N],c[N];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	LL mi=INF;
	cin>>n>>m;
	for (int i=1;i<=n;i++) scanf("%lld%lld",a+i,b+i),mi=min(mi,a[i]+b[i]);
	LL ans=0,s=0;
	sort(a+1,a+n+1);
	for (int i=0;i<=n;i++)
	{
		s+=a[i];
		if (s<=m)
			ans=max(ans,i+(m-s)/mi*2);
	}
	cout<<ans;
	return 0;
}
