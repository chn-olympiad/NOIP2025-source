#include <cstdio>
#include <algorithm>
#include <vector>
#include <cmath>
namespace wxr
{

const int maxn = 1e5 + 10;

long long x[maxn], y[maxn];

int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int n;
	long long m;
	scanf("%d %lld", &n, &m);
	
	long long min = 1LL << 60;
	for (int i = 1; i <= n; i++) scanf("%lld %lld", &x[i], &y[i]), min = std::min(min, x[i] + y[i]);
	
	std::vector<long long> vec;
	for (int i = 1; i <= n; i++) vec.push_back(x[i]);
	std::sort(vec.begin(), vec.end());
	
	long long ans = (m / min) * 2;
	
	long long sum = 0, cnt = 0;
	for (long long i : vec)
	{
		sum += i, cnt++;
		ans = std::max(ans, ((m - sum) / min) * 2 + cnt);
	}
	printf("%lld\n", ans);
	return 0;
}



}

int main()
{
	wxr::main();
	return 0;
}

