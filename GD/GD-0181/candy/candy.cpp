#include<iostream>
#include<algorithm>
using namespace std;

long long n, m;
long long x[1000010];
long long y[1000010];

int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%lld%lld", &n, &m);
	for(long long i = 1; i <= n; i++)
	{
		scanf("%lld%lld", &x[i], &y[i]);
		y[i] += x[i];
	}
	sort(x + 1, x + n + 1);
	sort(y + 1, y + n + 1);
	long long k;
	for(k = 1; x[k] * 2 <= y[1] && k <= n; k++);
	k--;
	long long ans = 0, anss;
	
//	printf("%d\n", k);
	
	long long left = m;
	for(long long i = 1; i <= k; i++)
	{
		left -= x[i];
		ans++;
	}
	ans += (left / y[1]) * 2;
	left %= y[1];
	anss = max(anss, ans);
	
	if(k)
	{
		ans--;
		left += x[k];
		ans += (left / y[1]) * 2;
		anss = max(anss, ans);
	}
	
	printf("%lld\n", anss);
	return 0;
}
