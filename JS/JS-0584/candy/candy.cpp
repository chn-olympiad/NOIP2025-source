#include <bits/stdc++.h>
using namespace std;
#define int long long
const int siz=1e5+10;
int a[siz];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,mn=1e18,m,ans=0;
	cin>>n>>m;
	for(int i=1,x;i<=n;i++)
		cin>>a[i]>>x,mn=min(mn,a[i]+x);
	sort(a+1,a+n+1);
	for(int i=0;i<=n;i++)
	{
		if(i)a[i]+=a[i-1];
		ans=max(ans,i+(m-a[i])/mn*2);
	}
	cout<<ans<<'\n';
	return 0;
}
//8:35 candy=shushu
//8:39 passed pretest
//candybar