#include<bits/stdc++.h>
using namespace std;

long long x[100010];
long long y[100010];

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m;
	cin >> n >> m;
	for(int i = 1;i <= n;i++)cin >> x[i] >> y[i];
	long long minn = 2e18;
	for(int i = 1;i <= n;i++)minn = min(minn,x[i] + y[i]);
	sort(x + 1,x + n + 1);
	long long ans = m / minn * 2;
	for(int i = 1;i <= n;i++)
	{
		x[i] += x[i - 1];
		ans = max(ans,i + (m - x[i]) / minn * 2);
	}
	cout << ans;
	return 0;
}
