#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define int long long
int a[100010];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m,mi = 2000000000000000005;
	cin >> n >> m;
	for(int i = 1;i <= n;i++)
	{
		cin >> a[i];
		int in;
		cin >> in;
		mi = min(mi,a[i] + in);
	}
	sort(a + 1,a + n + 1);
	int ans = (m / mi) * 2;
	for(int i = 1;i <= n;i++)
	{
		m -= a[i];
		ans = max(ans,(m / mi) * 2 + i);
	}
	cout << ans << endl;
	return 0;
}
