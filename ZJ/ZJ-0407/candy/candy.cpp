#include <bits/stdc++.h>
using namespace std;
#define int long long

const int N = 1e5 + 5;

int n, m, minn = 1e18, res = 0;
struct node
{
	int a, b;
}s[N];

bool cmp(node x, node y)
{
	if(x.a == y.a) return x.b > y.b;
	return x.a < y.a;
}

signed main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> n >> m;
	int cnt = 0, mina, minb;
	for(int i = 1; i <= n; i++)
	{
		cin >> s[i].a >> s[i].b;
		if(s[i].a + s[i].b <= minn)
		{
			if(s[i].a + s[i].b == minn && s[i].a == mina && s[i].b == minb) cnt++;
			else
			{
				if(s[i].a + s[i].b == minn)
				{
					if(minb > s[i].b)
					{
						mina = s[i].a;
						minb = s[i].b;
						cnt = 0;
					}
				}
				else
				{
					minn = s[i].a + s[i].b;
					mina = s[i].a, minb = s[i].b;
					cnt = 1;
				}
			}
		}
	}
	int ccc = cnt;
	sort(s + 1, s + n + 1, cmp);
	for(int i = 1; i <= n; i++)
	{
		if(m >= s[i].a && s[i].a * 2 <= minn)
		{
			m -= s[i].a;
			res++;
			if(s[i].a == mina && s[i].b == minb) cnt--;
		}
		else break;
	}
	int kk = m / minn;
	res += kk * 2;
	m -= kk * minn;
	//cout << m << " " << cnt << " " << minb << "\n";
	if(!cnt)
		if(m >= minb) res++;
	if(cnt)
	{
		if(cnt != ccc)
		{
			if(m >= mina || m >= minb) res++;
		}
		else
		{
			if(m >= mina) res++;
		}
	}
	cout << res << "\n";
	return 0;
}
