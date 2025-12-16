#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
int a[100005];
struct node
{
	int b,c;
	bool operator <(const node &t) const
	{
		return b < t.b;
	}
}b[100005];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m ;
	for(int i = 1;i <= n;i++)
	{
		int u,v;
		cin >> u >> v;
		a[i] = u + v,b[i].b = u,b[i].c = i;
	}
	int minn = 1e18 * 2,minx = 0;
	for(int i = 1;i <= n;i++)
		if(a[i] < minn)
			minn = a[i],minx = i;
	sort(b + 1,b + n + 1);
	int ans = 0,lst = -1,minb = 100000;
	for(int i = 1;i <= n;i++)
	{
		if(b[i].c == minx)
		{
			minb = i;
			continue;
		}
		if(m >= b[i].b && b[i].b * 2 < minn)
			m -= b[i].b,ans++,lst = i;
	}
	ans += m / minn * 2;
	int sum = m % minn;
	for(int i = lst + 1;i <= n;i++)
	{
		if(b[i].c == minx)
		{
			minb = i;
			continue;
		}
		if(sum >= b[i].b)
			sum -= b[i].b,ans++,lst = i;
	}
	// cout << lst << ' ' << sum << ' ' << b[lst].b << ' ' << minn << endl ;
	if(lst == -1)
		cout << ans << endl ;
	else
	{
		if(sum + b[lst].b >= minn)
			ans++;
		cout << ans << endl ;
	}
	return 0;
}