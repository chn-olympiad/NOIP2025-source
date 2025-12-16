#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll INF = 1e18;

ll read()
{
	ll x = 0, f = 1;
	char ch = getchar();
	while (ch < '0' || ch > '9')
	{
		if (ch == '-')
		{
			f = -1;
		}
		ch = getchar();
	}
	while (ch >= '0' && ch <= '9')
	{
		x = (x << 3) + (x << 1) + ch - '0';
		ch = getchar();
	}
	return x * f;
}

const ll N = 1e5;

struct node
{
	ll x, y, vis, id;
	bool operator<(const node&cmp)const
	{
		return x + y < cmp.x + cmp.y;
	}
} p[N + 5];

bool cmp1(node a, node b)
{
	if (a.vis != b.vis)
	{
		return a.vis < b.vis;
	}
	else
	{
		return a.x < b.x;
	}
}

bool cmp(node a, node b)
{
	return a.x < b.x;
}

int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ll n = read(), m = read();
	for (ll i = 1; i <= n; i++)
	{
		p[i].x = read(), p[i].y = read(), p[i].id = i;
	}
	sort(p + 1, p + n + 1);

//	for (ll i = 1; i <= n; i++)
//	{
//		cout << p[i].x << " " << p[i].y << endl;
//	}
//	puts("");

	ll couldbuy = m / (p[1].x + p[1].y);
	ll ans = couldbuy * 2;
	ll lm = m - couldbuy * (p[1].x + p[1].y);
	ll tmpx = p[1].x, tmpy = p[1].y;
	ll cur = 2;// have used x:1 y:2
	sort(p + 1, p + n + 1, cmp);

//	for (ll i = 1; i <= n; i++)
//	{
//		cout << p[i].x << " " << p[i].y << endl;
//	}
//	cout << "log: " << ans << " " << cur << " " << lm << " " << couldbuy << endl;
//	cout << endl;

	for (ll i = 1; i <= n; i++)
	{
		if (lm >= p[i].x)
		{
			lm -= p[i].x;
			ans++;
			p[i].vis = 1;
			if (p[i].x == tmpx && p[i].y == tmpy)
			{
				cur = 3 - cur;
			}
		}
	}
	sort(p + 1, p + n + 1, cmp1);

//	for (ll i = 1; i <= n; i++)
//	{
//		cout << p[i].x << " " << p[i].y << endl;
//	}
//	cout << "log: " << ans << " " << cur << " " << lm << " " << couldbuy << endl;
//	cout << endl;

	ll eeeee = ans, pos = 1;
	for (ll ccc = 1; ccc <= eeeee; ccc++)
	{
		ll tmpans = ans - 2;
		ll tmplm = lm + tmpx + tmpy;
		ll tmppos = pos;
		while (tmppos <= n && p[tmppos].vis == 0)
		{
			if (tmplm >= p[tmppos].x)
			{
				tmplm -= p[tmppos].x;
				tmpans++;
				p[tmppos].vis = 1;
				tmppos++;
			}
			else
			{
				break;
			}
		}
		if (tmpans > ans || (tmpans == ans && tmplm > lm))
		{
			ans = tmpans;
			lm = tmplm;
			pos = tmppos;
		}
	}
	cout << ans << endl;
	return 0;
}

/*
my sol:

(x+y)_min buy as possible
then, kick y to buy another x, count the ans
ans=max(ans,another situation)

*/
