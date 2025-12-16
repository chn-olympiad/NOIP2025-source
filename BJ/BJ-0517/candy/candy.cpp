#include <iostream>
#include <algorithm>
#include <queue>
using namespace std;

inline long long read(){
	long long f = 1, x = 0;
	char c = getchar();
	while (c < '0' || c > '9') c = getchar();
	while ('0' <= c && c <= '9') x = x * 10 + c - '0', c = getchar();
	return x;
}

int n;
long long m, ans = -1e18, mn = 1e18, s[100005];
struct candy{
	long long x, y;
}c[100005];

bool cmp1(candy a, candy b){return a.x < b.x;}

int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = read(), m = read();
	for (int i = 1; i <= n; i++) {
		c[i].x = read(), c[i].y = read();
		mn = min(mn, c[i].x + c[i].y);
	}
	sort(c + 1, c + n + 1, cmp1);
	for (int i = 1; i <= n; i++) s[i] = s[i - 1] + c[i].x;
	for (int i = 0; i <= n; i++)
	{
		if (m > s[i]) ans = max(ans, ((m - s[i]) / mn) * 2 + i);
		//cout << ans << i << "\n";
	}
	cout << ans << "\n";
	return 0;
}