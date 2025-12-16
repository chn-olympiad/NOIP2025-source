#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=1e5+5;
int a[MAXN],n,b,mn=1e10,m,ans;
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i]>>b;
		mn=min(mn,a[i]+b);
	}
	sort(a+1,a+n+1);
	for(int i=1;i<=n&&m>=0;i++)
		ans=max(ans,i-1+m/mn*2),m-=a[i];
	if(m>=0) ans=max(ans,n+m/mn*2);
	cout<<ans;
	return 0;
}