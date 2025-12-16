#include<bits/stdc++.h>
using namespace std;
#define int long long
struct candy{
	int x,y;
}a[100005];
int n,m,minn = 2e9,ans;
bool cmp(candy x,candy y)
{
	return x.x < y.x;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> n >> m;
	for(int i = 1;i <= n;i++)
	{
		cin >> a[i].x >> a[i].y;
		minn = min(minn,a[i].x+a[i].y);
	}	
	sort(a+1,a+n+1,cmp);
	ans = 2*(m/minn);
	for(int i = 1;i <= n;i++)
	{
		if(a[i].x <= m)
		{
			m -= a[i].x;
			ans = max(ans,i+2*(m/minn));
		}
		else break;
	}
	cout << ans;
	return 0;
}
