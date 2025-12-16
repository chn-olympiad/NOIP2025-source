#include<bits/stdc++.h>
using namespace std;
int n;
long long m,a[100005],b[100005],minn=0x7fffffffffffffff,num=0,ans;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for (int i=1;i<=n;++i)
	{
		scanf("%lld%lld",&a[i],&b[i]);
		minn=min(minn,a[i]+b[i]);
	}
	sort(a+1,a+n+1);
	for (int i=0;i<=n;++i)
	{
		num+=a[i];
		if (num<=m)
		ans=max(ans,i+(m-num)/minn*2);
		else
		break;
	}
	cout<<ans;
	return 0;
}
