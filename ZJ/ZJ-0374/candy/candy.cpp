#include<bits/stdc++.h>
using namespace std;

long long n, m, x[100005], a[100005], y[100005], ans = 0;

int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	long long pos = 0, minn = 2000000000;
	for(int i = 1; i <= n; i++)
	{
		cin >> x[i] >> y[i];
		a[i] = x[i];
		if(x[i] + y[i] < minn)
		{
			minn = x[i] + y[i];
			pos = i;
		}
	}
	sort(a+1, a+n+1);
	while(m >= minn)
	{
		m -= minn;
		ans += 2;
	}
	long long maxx = 0, sum = 0, cost = 0;
	for(int i = 1; i <= n; i++)
	{
		sum += a[i];
		if(a[i] >= minn)
		{
			break;
		}
		if(sum > m + minn * cost)
		{
			cost++;
		}
		maxx = max(maxx, i-2*cost);
	}
	cout << ans+maxx;
}
