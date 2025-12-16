#include <bits/stdc++.h>
using namespace std;
const int N = 1e5+20;
int n, x[N], y[N], mi, xx, yy;
long long m, ans;
int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	for(int i = 1; i <= n; i++)
	{
		scanf("%d%d", &x[i], &y[i]);
		if(mi == 0 || x[i]+y[i] < x[mi]+y[mi])
			mi = i;
	}
	xx = x[mi], yy = y[mi];
	x[mi] = y[mi] = 2e9;
	mi = xx+yy;
	sort(x+1, x+n+1);
	long long sum = 0;
	for(int i = 0; i < n; i++)
	{
		sum += x[i];
		if(sum > m)
			break;
		long long t = (m-sum)/mi*2+i;
		if((m-sum)%mi >= xx)
			t++;
		if(ans < t)
			ans = t;
	}
	printf("%lld", ans);
	return 0;
}
