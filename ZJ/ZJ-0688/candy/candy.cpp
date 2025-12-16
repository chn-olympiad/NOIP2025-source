#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5 + 10 ;
int n,m;
int a[N],b[N],c[N];
int sum[N];
int ans;
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false); cin.tie(nullptr);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i]>>b[i];
		c[i] = a[i] + b[i] ;
	}
	sort(a+1,a+1+n);
	sort(c+1,c+1+n);
	ans = m / c[1] * 2 ;
	for(int i=1;i<=n;i++)
	{ 
		sum[i] = sum[i-1] + a[i] ;
		ans = max( ans, ( m - sum[i] ) / c[1] * 2 + i );
	}
	cout<<ans ;
	return 0;
}