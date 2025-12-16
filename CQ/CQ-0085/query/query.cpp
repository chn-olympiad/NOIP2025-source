#include <cstdio>
#include <algorithm>
#include <vector>
#include <cmath>
namespace wxr
{




const int maxn = 5e4 + 10;

bool mark[maxn];

long long a[maxn], s[maxn];

long long max[maxn][1010];

int L[maxn], R[maxn];

int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	int n;
	scanf("%d", &n);
	for (int i = 1; i <= n; i++)
	{
		scanf("%lld", &a[i]);
		s[i] = s[i - 1] + a[i];
	}
	int q;
	scanf("%d", &q);
	for (int i = 1; i <= q; i++)
	{
		scanf("%d %d", &L[i], &R[i]);
		for (int j = L[i]; j <= R[i]; j++) mark[j] = 1;
	}
	std::vector<int> vec;
	for (int len = 1; len <= n; len++)
	{
		if (mark[len] == 0) continue;
		vec.push_back(len);
		for (int i = 1; i <= n; i++) max[i][vec.size() - 1] = -(1LL << 60);
		for (int l = 1; l + len - 1 <= n; l++)
		{
			int r = l + len - 1;
			for (int i = l; i <= r; i++)
			{
				max[i][vec.size() - 1] = std::max(max[i][vec.size() - 1], s[r] - s[l - 1]);
			}
		}
//		for (int i = 1; i <= n; i++) printf("%lld ", max[i][vec.size() - 1]);
//		printf("\n");
	}
	for (int i = 1; i <= q; i++)
	{
		int j = (int)(std::lower_bound(vec.begin(), vec.end(), L[i]) - vec.begin());
		unsigned long long ans = 0;
		for (int k = 1; k <= n; k++)
		{
			long long res = -(1LL << 60);
			for (int t = j; t <= j + (R[i] - L[i]); t++) res = std::max(res, max[k][t]);
			ans ^= (unsigned long long)(res * k);
		}
		printf("%llu\n", ans);
	}
	return 0;
}



}

int main()
{
	wxr::main();
	return 0;
}

