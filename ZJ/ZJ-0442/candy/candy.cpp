#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N = 1e5+5;
int n,m;
int a[N];
int sum[N];

signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int minn = 1e9+5;
	for(int i = 1;i <= n;i++)
	{
		int x,y;
		cin>>x>>y;
		a[i] = x;
		minn = min(minn , x+y);
	}
	sort(a + 1,a + n + 1);
	int t = m/minn;
	for(int i = 1;i <= n;i++)
		sum[i] = sum[i-1]+a[i];
	int ans = 0;
	int tt = t;
	for(int i = tt;i >= max((long long)0, tt - (long long)100005); i--)
	{
		int yu = m - i * minn;
		int cnt = i*2;
		int id = upper_bound(sum+1,sum+n+1,yu) - sum - 1;
		cnt += id;
		ans = max(ans , cnt);
		
	}
	cout<<ans<<"\n";
	
	return 0;
}
