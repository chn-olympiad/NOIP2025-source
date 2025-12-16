#include <bits/stdc++.h>
#define int long long
using namespace std;

/*
对于 1 ~ 9 : 容易 dp[i][j] : 第 i 种糖果，用了 j 元钱，能买到的最大个数
对于 10 ~ 20 :  
对于两种糖果 x1, y1 和 x2, y2
如果 x1 < x2 且  y1 < y2，那么糖果 2 肯定没用
如果 x1 + y1 < x2 + y2 但是 x1 > x2，那么至多买 1 个糖果 2 (?) 
如果 x1 + y1 < x2 + y2 但是 y1 > y2，那么就不要买了……因为我得先买 x2 才能用 
因为每个贡献都是 1，所以其实不要考虑在 dp 一棵树上吊死？
那么我只需要枚举用了多少“一颗”？ 
先写个部分分吧。 
*/

const int N = 1e5 + 5, N1 = 100 + 5, M1 = 100 + 5;

struct Node
{
	int x, y;
} c[N];

int n, m, ans, minn = 1e18, s[N], dp[N1][M1];

bool cmp (Node xx, Node yy)
{
	return xx.x < yy.x;
}

int cal (int id, int cost)
{
	int res = cost / (c[id].x + c[id].y) * 2; // 两个两个买 
	if (cost % (c[id].x + c[id].y) >= c[id].x)	res++; // 再买一个 
	return res;
}

void solve1()
{
	// dp[i][j] : 第 i 种糖果，花了 j 元，最多买到多少个 
	for (int i = 1; i <= n; i++)
		cin >> c[i].x >> c[i].y;
	for (int i = 1; i <= n; i++) // 枚举种类 
		for (int j = 0; j <= m; j++) // 枚举钱 
			for (int k = 0; k <= j; k++) // 枚举上一次的钱 
				dp[i][j] = max(dp[i][j], dp[i - 1][k] + cal(i, j - k));
				// 上一次的 + 这次给第 i 种花了 j - k 
	cout << dp[n][m];
}

void solve2()
{
	for (int i = 1; i <= n; i++)
	{
		cin >> c[i].x >> c[i].y;
		minn = min(minn, c[i].x + c[i].y); // 最小的 x + y 
	}
	sort (c + 1, c + n + 1, cmp); // 按照 x 排序 
	for (int i = 1; i <= n; i++)
		s[i] = s[i - 1] + c[i].x; // 前缀和 
	for (int i = 0; i <= n; i++)
	{
		int now = 0, m2 = m;
		now += i, m2 -= s[i]; // 前 i 个单个 
		now += m2 / minn * 2; // 其他的 2 个 
		ans = max(ans, now); // 取最大 
	}
	cout << ans;
}

signed main()
{
	freopen ("candy.in", "r", stdin);
	freopen ("candy.out", "w", stdout);
	cin >> n >> m;
	if (n <= 100 && m <= 100)	solve1(); // dp 保一个部分分 
	else	solve2();
	return 0;
} 

// 09:11 : T1 通过大样例，还没有证明和注释检查 
// 09:14 : 打了注释。solve1 能过几个小样例，似乎问题不大。solve2 感性上来说似乎也 OK。 
