#include<bits/stdc++.h>
#define int long long
#define rep(a,b,c) for(int a=b;a<=c;a++)

using namespace std;
namespace Z
{
	const int N = 100010;
	
	int n, m, ans, s[N], pos;
	struct can
	{
		int x, y, v;
	}a[N], f;
	
	bool cmp1(can a, can b)
	{
		if (a.v != b.v) return a.v < b.v;
		return a.x > b.x;
	}
	
	bool cmp2(can a, can b)
	{
		return a.x < b.x;
	}	
	signed main()
	{
		cin >> n >> m;
		rep(i, 1, n)
		{
			cin >> a[i].x >> a[i].y;
			a[i].v = a[i].x + a[i].y;
		}
		sort(a + 1, a + n + 1, cmp1);
		f = a[1], a[1].v = -1;
		sort(a + 1, a + n + 1, cmp2);
		//rep(i, 1, n) cout << a[i].x << " " << a[i].y << endl;
		rep(i, 1, n)
		{
			s[i] = s[i - 1] + a[i].x;
			if (a[i].x >= f.v)
			{
				pos = i;
				break;
			}
			if (i == n) pos = n;
		}
		int del = 0;
		rep(i, 0, pos)
		{
			int tmpans = 0, tmpm = m;
			tmpans += i, tmpm -= s[i];
			tmpans += tmpm / f.v * 2, tmpm -= tmpm / f.v * f.v;
			if (i == pos && f.y < tmpm) tmpans ++;
			del = max(tmpans, del);
		}
		cout << ans + del << endl;
		return 0;
	}
}

signed main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	Z::main();
	return 0;
}
//10 25
