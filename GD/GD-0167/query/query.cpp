#include <stdio.h>
#include <iostream>
#include <algorithm>
#include <memory.h>

typedef unsigned long long ull;
constexpr long long INF = 0x3f3f3f3f3f3f3f3f;
constexpr int N = 50010;
constexpr int Q = 1024 + 5;
int lg2[N];
int a[N];
int ql[Q];
int qr[Q];
long long sum[N];
long long st[15 + 2][N];

long long st_query(const int l, const int r)
{
	const int t = lg2[r - l + 1];
	return std::max(st[t][l], st[t][r - (1 << t) + 1]);
}

void chmax(const long long x, long long &y)
{
	if (x > y)
		y = x;
}

int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	std::iostream::sync_with_stdio(false);
	std::cin.tie(0);
	std::cout.tie(0);
	std::cerr.tie(0);
	int n;
	std::cin >> n;
	for (int i = 1; i <= n; ++i)
		std::cin >> a[i];
	int q;
	std::cin >> q;
	for (int i = 1; i <= q; ++i) {
		std::cin >> ql[i];
		std::cin >> qr[i];
	}
	for (int i = 1; i <= n; ++i)
		sum[i] = sum[i - 1] + a[i];
	if (n <= 1000) {
		lg2[1] = 0;
		for (int i = 2; i <= n; ++i)
			lg2[i] = lg2[i >> 1] + 1;
		for (int i = 1; i <= n; ++i)
			st[0][i] = sum[i];
		for (int j = 1; j <= lg2[n]; ++j)
			for (int i = 1; i <= n - (1 << j) + 1; ++i)	
				st[j][i] = std::max(st[j - 1][i], st[j - 1][i + (1 << (j - 1))]);
		for (int i = 1; i <= q; ++i) {
			ull ans = 0;
			for (int j = 1; j <= n; ++j) {
				long long cur = -INF;
				for (int l = std::max(j - qr[i] + 1, 1); l <= std::min(j, n - ql[i] + 1); ++l)
					chmax(st_query(std::max(j, l + ql[i] - 1), std::min(n, l + qr[i] - 1)) - sum[l - 1], cur);
//				std::cerr << cur << ' ';
				ans ^= ull(cur) * ull(j);
			}
//			std::cerr << '\n';
			std::cout << ans << '\n';
		}
		return 0;
	}
	bool flg = true;
	for (int i = 1; i <= q; ++i)
		if (qr[i] > 32)
			flg = false;
	if (flg) {
		static long long tmp[32 + 3];
		static long long ans[32+3][32+3][N];
		for (int i = 1; i <= n; ++i) {
			memset(tmp, -INF, sizeof(tmp));
			for (int l = std::max(1, i - 32 + 1); l <= i; ++l)
				for (int r = i; r - l + 1 <= 32 && r <= n; ++r)
					chmax(sum[r] - sum[l - 1], tmp[r - l + 1]);
			for (int j = 1; j <= 32; ++j)
				ans[j][j][i] = tmp[j];
			for (int j = 1; j <= 32; ++j)
				for (int k = j + 1; k <= 32; ++k)
					ans[j][k][i] = std::max(ans[j][k - 1][i], tmp[k]);
		}
		for (int i = 1; i <= q; ++i) {
			ull di = 0;
			for (int j = 1; j <= n; ++j)
				di ^= ull(ans[ql[i]][qr[i]][j]) * ull(j);
			std::cout << di  << '\n';
		}
		return 0;
	}
	flg = true;
	for (int i = 1; i <= q; ++i)
		if (ql[i] != qr[i])
			flg = false;
	if (flg) {
		static long long seg[N];
		static int queue[N];
		for (int i = 1; i <= q; ++i) {
			for (int j = 1; j <= n - ql[i] + 1; ++j)
				seg[j] = sum[j + ql[i] - 1] - sum[j - 1];
			int front = 1;
			int end = 0;
			ull ans = 0;
			for (int j = 1; j <= n; ++j) {
				if (j <= n - ql[i] + 1) {
					while (front <= end && seg[j] >= seg[queue[end]])
						--end;
					++end;
					queue[end] = j;
				}
				if (front <= end && queue[front] <= j - ql[i])
					++front;
	//			std::cerr << seg[queue[front]] << ' ';
				ans ^= ull(j) * seg[queue[front]];
			}
	//		std::cerr << ' ';
			std::cout << ans << '\n';
		}
	}
	
	{
	static int queue[N];
	static long long ans[N];
	for (int i = 1; i <= q; ++i) {
		memset(ans, -INF, sizeof(ans));
		for (int _ = 1; _ <= 3; ++_) {
			int front = 1;
			int end = 0;
			int pos = _ * (n / 4) + std::min(n % 4, _);
			int of = (_ > n%4? 1: 0);
			long long maxx = -INF;
			for (int l = std::max(1, pos - qr[i] + 1), pnt = pos + of - 1; l <= pos; ++l) {
				while (pnt < n && pnt < l + qr[i] - 1) {
					++pnt;
					while (front <= end && sum[pnt] >= sum[queue[end]])
						--end;
					++end;
					queue[end] = pnt;
				}
				while (front <= end && queue[front] < l + ql[i] - 1)
					++front;
				if (front <= end)
					chmax(sum[queue[front]] - sum[l - 1], maxx);
				chmax(maxx, ans[l]);
			}
			maxx = -INF;
			for (int r = std::min(n, pos + qr[i] - 1), pnt = pos + 1; r >= pos + 1 - of; --r) {
				while (pnt > 1 && pnt > r - qr[i] + 1) {
					--pnt;
					while (front <= end && sum[pnt - 1] <= sum[queue[end] - 1])
						--end;
					++end;
					queue[end] = pnt;
				}
				while (front <= end && queue[front] > r - ql[i] + 1)
					++front;
				if (front <= end)
					chmax(sum[r] - sum[queue[front] - 1], maxx);
				chmax(maxx, ans[r]);
			}
		}
		ull di = 0;
		for (int j = 1; j <= n; ++j) {
			di ^= ull(ans[j]) * ull(j);
//			std::cerr << ans[j] << ' ';
		}
//		std::cerr << '\n';
		std::cout << di  << '\n';
		
	}
	}
	return 0;
}

