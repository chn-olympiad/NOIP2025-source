#include <iostream>
#include <queue>
#include <algorithm>
using namespace std;
const int MAXN = 1e5 + 5;
int n;
long long m;
namespace s1
{
	struct Candy
	{
		long long a, b;
	} c1[MAXN], c2[MAXN];
	bool cmp(Candy a, Candy b)
	{
		return a.a < b.a;
	}
	
	long long ans;
	void dfs(int k, long long sum, long long cnt)
	{
		if (k == n + 1)
		{
			ans = max(ans, cnt);
			return;
		}
		long long nc = 0;
		while (true)
		{
			if (sum > m)
				return;
			else
				dfs(k + 1, sum, cnt);
			if (nc % 2 == 0)
				sum += c1[k].a;
			else
				sum += c1[k].b;
			cnt++, nc++;
		}
	}
	int SLOVE()
	{
		for (int i = 1; i <= n; i++)
		{
			cin >> c1[i].a >> c1[i].b;
			c2[i].a = c1[i].a, c2[i].b = c2[i].b;
		}
		dfs(1, 0, 0);
		cout << ans << '\n';
		return 0;
	}
}
namespace s2
{
	const int MAXN = 1e5 + 5;
struct Candy
{
	long long a, b;
} c[MAXN];
bool cmp1(Candy a, Candy b)
{
	if (a.a == b.a)
		return a.b < b.b;
	return a.a < b.a;
}
bool tot[MAXN];
int slove()
{
	cin >> n >> m;
	for (int i = 1; i <= n; i++)
	{
		cin >> c[i].a >> c[i].b;
	}
	long long ans = 0, sum = 0, minn = 2e18, pos = 0, pos2 = 0;
	sort(c + 1, c + 1 + n, cmp1);
	bool flag = 0;
	pos = pos2 = 1;
	for (int i = 1; i <= n; i++)
	{
		if (i != 1)
			if (c[i].a > minn)
				break;
		if (c[i].a + c[i].b <= minn)
		{
			minn = c[i].a + c[i].b;
			if (c[i].b < c[pos2].b)
				pos2 = i; 
		}
		if (c[i].b < c[pos].b)
			pos = i;
	}
	for (int i = 1; i <= n; i++)
	{
		if (c[i].a > c[pos].b)
			break;
		if (sum + c[i].a > m)
		{
			flag = 1;
			break;
		}
		sum += c[i].a;
		ans++;
		tot[i] = 1;
	}
	if (!flag)
	{
		long long rest = m - sum;
		if (rest >= c[pos].b && tot[pos])
		{
			rest -= c[pos].b;
			sum += c[pos].b;
			ans++;
			tot[pos] = 0;
		}
		if (rest >= c[pos2].b && tot[pos2])
		{
			rest -= c[pos2].b;
			sum += c[pos2].b;
			ans++;
			tot[pos2] = 0;
		}
		long long cnt = rest / minn;
		ans += cnt * 2;
		sum += cnt * minn;
		if (cnt) 
			tot[pos2] = 0;
		for (int i = 1; i <= n; i++)
		{
			if (!tot[i])
			{
				if (sum + c[i].a > m)
					break;
				sum += c[i].a;
				ans++;
				tot[i] = 1;
			}
		}
	}
	cout << ans;
	return 0;
}
} 

int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0); 
	cin >> n >> m;
	if (n >= 10)
		return s2::slove();
	else
		return s1::SLOVE();
}
