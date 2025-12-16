#include <stdio.h>
#include <iostream>
#include <algorithm>

constexpr int N = 100010;
int x[N];
int y[N];

void chmin(const int x, int &y)
{
	if (x < y)
		y = x;
}

void chmax(const long long x, long long &y)
{
	if (x > y)
		y = x;
}

int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	std::iostream::sync_with_stdio(false);
	std::cin.tie(0);
	std::cout.tie(0);
	std::cerr.tie(0);
	int n;
	std::cin >> n;
	long long m;
	std::cin >> m;
	for (int i = 1; i <= n; ++i) {
		std::cin >> x[i];
		std::cin >> y[i];
	}
	int minn = x[1] + y[1];
	for (int i = 2; i <= n; ++i)
		chmin(x[i] + y[i], minn);
	std::sort(x + 1, x + n + 1);
	int pnt = 0;
	while (pnt + 1 <= n && x[pnt] + x[pnt + 1] < minn)
		++pnt;
	int di = 0;
	long long sum = 0;
	while (di + 1 <= pnt && sum + x[di + 1] <= m) {
		++di;
		sum += x[di];
	}
	if (di < pnt) {
		std::cout << di;
	} else {
		long long ans = pnt + (m - sum) / minn * 2;
		chmax(pnt - 1 + (m - sum + x[pnt]) / minn * 2, ans);
		std::cout << ans;
	}
	return 0;
}

