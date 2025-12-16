#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;
int n,m,a[N];
int ans,s;
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;s=1e10;
	for(int i=1,x;i<=n;i++)
		cin>>a[i]>>x,
		s=min(s,a[i]+x);
	sort(a+1,a+1+n);
	ans=(m/s)*2;
	for(int i=1;i<=n;i++)
		a[i]+=a[i-1];
	for(int i=1;i<=n&&a[i]<=m;i++)
		ans=max(ans,(m-a[i])/s*2+i);
	cout<<ans<<'\n'; 
	return 0;
}
