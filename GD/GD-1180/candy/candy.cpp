#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,ans,minn = 1e18,a[100005];
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i = 1; i <= n; i++)
	{
		int x,y;
		cin >> x >> y;
		a[i] = x;
		minn = min(minn,x+y);
	}
	sort(a + 1,a + n + 1);
	int x = m/minn;
	ans += x*2;
	m -= x*minn;
	for(int i = 1; i <= n; i++)
	{
		if(m >= a[i])
		{
			m -= a[i];
			ans++;
		}
		else if(a[i] + a[i+1] < minn)
		{
			m += minn-a[i]-a[i+1];
			i++;
		}
	}
	cout << ans << '\n';
	return 0;
}
