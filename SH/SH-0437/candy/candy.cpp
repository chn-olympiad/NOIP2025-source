#include <bits/stdc++.h>
using namespace std;
#define int long long
#define N 100010
int a[N],l[N];
signed main ()
{
//	ios::sync_with_stdio(false);
//	cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,t,m=1e12,ans=0;
	cin>>n>>t;
	for(int i=1;i<=n;i++)
	{
		int x;
		cin>>a[i]>>x;
		m=min(m,a[i]+x);
	}
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++) l[i]=l[i-1]+a[i];
	for(int i=0;i<=n;i++)
	{
		if(l[i]>t) break;
		ans=max(ans,(t-l[i])/m*2+i);
	}
	cout<<ans;
	return 0;
}

