// T2 sale
// 28 pts?
#include <bits/stdc++.h>
using namespace std;

const int MAXN = 5005;
const int MAXM = 2 * MAXN;
const int MOD = 998244353;

int n;
long long m;
int a[MAXN];
int c[MAXN];
int ans;

long long get_actual_max(int now, int spent)
{
	if (now == n + 1)
		return 0;
	long long res = get_actual_max(now + 1, spent);
	if (spent + c[now] <= m)
		res = max(res, get_actual_max(now + 1, spent + c[now]) + a[now]);
	return res;
}

bool check(long long actual_max)
{
	int idx[MAXN];
	for (int i = 1; i <= n; i++)
		idx[i] = i;
	sort(idx + 1, idx + 1 + n, [](int x, int y)
		{
			if (a[x] * 2 / c[x] != a[y] * 2 / c[y])
				return a[x] * 2 / c[x] > a[y] * 2 / c[y];
			if (a[x] != a[y])
				return a[x] > a[y];
			return x < y;
		});
	int spent = 0;
	long long ans_now = 0;
	for (int i = 1; i <= n; i++)
	{
		if (spent + c[idx[i]] <= m)
		{
			ans_now += a[idx[i]];
			spent += c[idx[i]];
		}
	}
	/*
	for (int i = 1; i <= n; i++)
		cout << c[i] << " ";
	cout << "order is: ";
	for (int i = 1; i <= n; i++)
		cout << idx[i] << " ";
	cout << "tot = " << ans_now << " actual_max = " << actual_max << "\n";
	*/
	return ans_now == actual_max;
}

void solve(int now)
{
	if (now == n + 1)
	{
		ans += check(get_actual_max(1, 0));
		return;
	}
	c[now] = 1;
	solve(now + 1);
	c[now] = 2;
	solve(now + 1);
}

int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	int C, T;
	cin >> C >> T;
	while (T--)
	{
		cin >> n >> m;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		if (C <= 5) // 20 pts
		{
			solve(1);
			cout << ans << "\n";
		}
		else if (C == 18 || C == 16 || (C >= 10 && C <= 12) || C == 19 || C == 20) // 8 pts?
		{
			// answer is 2^n, appearantly (for case #16, #18)
			long long ans = 1;
			for (int i = 1; i <= n; i++)
				ans = ans * 2 % MOD;
			cout << ans << "\n";
		}
		/*
		else if (C == 16) // 4 pts
		{
			// any 1 exists, then OK, appearantly
			// we only need to check: is all 2 OK?
			// if yes, ans = 2^n, otherwise 2^n - 1
			long long ans = 1;
			for (int i = 1; i <= n; i++)
				ans = ans * 2 % MOD;
			
			int a_min = 1e9;
			long long actual_max = 0;
			for (int i = 1; i <= n; i++)
			{
				actual_max += a[i];
				a_min = min(a_min, a[i]);
			}
			actual_max -= a_min;
			
			ans -= (!check(actual_max));
			if (ans == -1)
				ans = 998244352;
			cout << ans << "\n";
		}
		*/
	}
}
