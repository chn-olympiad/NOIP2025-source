#include<bits/stdc++.h>
#define int long long
using namespace std;

const int MAXN = 1e5+55, INF = 2e9+999;
long long n, m, x[MAXN], y[MAXN], ans = 0, minx, miny;
priority_queue<pair<int, int> > q;
long long minsum, minind;

int bbabs(int x) { if(x > 0) return x; return -x; }

signed main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%lld%lld", &n, &m);
	for(int i = 1;i <= n;i++) scanf("%lld%lld", &x[i], &y[i]);
	minsum = INF;
	for(int i = 1;i <= n;i++)
	{
		if(x[i] + y[i] < minsum) minsum = x[i] + y[i], minind = i, minx = x[i], miny = y[i];
	}
//	cout << minind << endl;
	for(int i = 1;i <= n;i++)
	{
		if(i == minind) q.push(make_pair(-minsum/2.00, 0)), q.push(make_pair(-x[i], 1));
		else q.push(make_pair(-x[i], 1));
	}
	while(m > 0)
	{
		if(q.empty()) break;
		pair<int, int> p = q.top(); q.pop();
		int num = p.first;
		cout << num << " " << m << " " << p.second << endl;
		if(p.second == 0)
		{
			if(m >= minsum) m -= minsum, ans += 2, q.push(p);
		}
		else
		{
			if(m >= bbabs(num)) m -= bbabs(num), ans++;
		}
	}
	printf("%lld\n", ans);
	return 0;
}

/*
10 100
20 80
20 80
20 80
20 80
20 80
20 80
20 80
20 80
20 80
40 40

5
*/
