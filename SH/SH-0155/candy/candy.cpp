#include<iostream>
#include<algorithm>
#define int long long
using namespace std;

const int NR = 1e5+5, MR = 1e6+5;
int n, m, x[NR], y[NR], s[NR], ans=0;
int dp1[MR], dp2[MR];

signed main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%lld%lld", &n, &m);
	for(int i = 1; i <= n; i++) scanf("%lld%lld", &x[i], &y[i]);
	int minn = x[1]+y[1];
	for(int i = 1; i <= n; i++)
	{
		minn = min(minn, x[i]+y[i]);
	}
	sort(x+1, x+n+1);
	for(int i = 1; i <= n; i++)
	{
		s[i] = s[i-1] + x[i];
	}
	for(int i = 0; i <= n; i++)
	{
		ans = max(ans, i+((m-s[i])/minn)*2);
	}
	printf("%lld\n", ans);
	return 0;
} 
