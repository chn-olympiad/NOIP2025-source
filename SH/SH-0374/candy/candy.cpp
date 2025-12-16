#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 5;
int n,m,x[N],y[N],minn = 1e18,s[N];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for (int i = 1; i <= n; i++) cin >> x[i] >> y[i],minn = min(minn,x[i] + y[i]);
	int ans = 0;
	sort(x + 1,x + n + 1);
	for (int i = 1; i <= n; i++) s[i] = s[i - 1] + x[i];
	for (int i = n; i >= 0; i--)
	{
		if (s[i] > m) continue;
		int num = i + (m - s[i]) / minn * 2;
		ans = max(num,ans);
	}
	cout << ans;
	return 0;
}
