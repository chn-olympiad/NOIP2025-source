#include <bits/stdc++.h>
#define int long long
#define x first
#define y second

using namespace std;

const int N = 100010;

typedef long long LL;
typedef pair<int, int> PII;

int n;
LL m;
int a[N];
priority_queue<PII, vector<PII>, greater<PII> > q;
int stk[N], top;

int read()
{
	int s = 0, w = 1;
	char ch = getchar();
	while (ch < '0' or ch > '9')
	{
		if (ch == '-') w = -w;
		ch = getchar();
	}
	while (ch >= '0' and ch <= '9')
	{
		s = s * 10 + ch - '0';
		ch = getchar();
	}
	return s * w;
}

signed main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	cin >> n >> m;
	for (int i = 1; i <= n; i ++ )
	{
		int x = read(), y = read();
		q.push({x * 2, 1}), q.push({x + y, 2});
	}
	
	int res = 0;
	while (q.size() and m)
	{
		auto t = q.top(); q.pop();
//		cout << t.x << ' ' << t.y << '\n';
		if (m >= t.x and t.y == 1)
		{
			t.x /= 2;
			stk[ ++ top] = t.x;
			res += t.y;
			m -= t.x;
		}
		else if (t.y == 2)
		{
			while (stk[top] + m >= t.x)
			{
				int tmp = (stk[top] + m) / t.x;
				res += tmp * 2 - 1;
				m += stk[top] - t.x * tmp;
				q.push({stk[top] * 2, 1});
				top -- ;
			}
		}
	}
	
	cout << res << '\n';
	
	return 0;
}
