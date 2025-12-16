// rp ++
// [20, 100]
#include <bits/stdc++.h>

#define int long long

using namespace std;

const int N = 1e5 + 5;

int n, m, vis[N], ans;
struct candy
{
	int a, b, c;
}x[N];

bool cmp(candy xx, candy yy)
{
	if (xx.c == yy.c) return xx.a < yy.a;
	return xx.c < yy.c;
}

bool cmp1(candy xx, candy yy)
{
	if (xx.a == yy.a) return xx.b < yy.b;
	return xx.a < yy.a;
}

void dfs(int now, int last)
{
	ans = max(ans, now);
	for (int i = 1; i <= n; i++)
	{
		if (vis[i] == 0)
		{
			if (x[i].a <= last)
			{
				vis[i] = 1;
				dfs(now + 1, last - x[i].a);
				vis[i] = 0;
			}
		}
		else 
		{
			if (x[i].b <= last)
			{
				vis[i] = 0;
				dfs(now + 1, last - x[i].b);
				vis[i] = 1;
			}
		}
	}
}

signed main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i = 1; i <= n; i++) cin >> x[i].a >> x[i].b;
	for (int i = 1; i <= n; i++) x[i].c = x[i].a + x[i].b;
	
	int flag = 1;
	for (int i = 1; i <= n; i++) if (!(x[i].a == x[i].b)) {flag = 0; break;	}
	if (flag == 0)
	{
		if (n <= 10)	
		{
			dfs(0, m);
		}
		else
		{
			sort(x + 1, x + n + 1, cmp);
			int mina = x[1].a, minb = x[1].b, minc = x[1].c;
			for (int i = 2; i <= n; i++)
			{
				if (x[i].a < mina && x[i].a < minb && m >= x[i].a)
				{
					ans++;
					m -= x[i].a;
					x[i].a = 0x3f3f3f3f;
				}
			}
			
			sort(x + 1, x + n + 1, cmp1);
			
			ans += (m / minc) * 2;
			m = m % minc;
			for (int i = 1; i <= n; i++)
			{
				if (m > x[i].a)
				{
					ans++;
					m -= x[i].a;
				}
			}
//			cout << "last: " << m << "\n";
		}
	} 
	else
	{
		int minn = 0x3f3f3f3f;
		for (int i = 1; i <= n; i++)
			minn = min(minn, x[i].a);
		ans = m / minn;
	}
	
	cout << ans << "\n";
	
	return 0;
}
