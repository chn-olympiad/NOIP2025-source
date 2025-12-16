#include <bits/stdc++.h>
#define int long long

using namespace std;

const int N = 2e5 + 10;

int n, m, ans = 0, res = 0, x[N], y[N], z[N], idx, a[N];

struct node
{
	int xx, id, yy;
}tt[N];

inline int cmp(node a, node b)
{
	return a.xx < b.xx;
}

signed main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	scanf("%lld%lld", &n, &m);
	
	for(int i = 1; i <= n; ++ i) 
	{
		scanf("%lld%lld", &x[i], &y[i]);
		z[i] = y[i], y[i] += x[i];
		tt[i] = (node){x[i], i, z[i]};
	}
	
	sort(tt + 1, tt + n + 1, cmp);
	sort(y + 1, y + n + 1);
	
	ans = (m / y[1]) * y[1], res = m / y[1] * 2;
	
	int i = 1;
	for(; ans + tt[i].xx <= m && i <= n; ++ i) ans += tt[i].xx, ++ res;
//	-- i;
	for(int tot = 0, t = 0; i <= n && ans <= m; ++ i)
	{
		if(tot + tt[i].xx - y[1] > m - ans)
		{
			if(t >= 2) 
			{
//				if(t == 2 && tot > y[1]) continue;
				res -= 2, res += t;
				ans -= y[1], ans += tot;
			}
			tot = t = 0;
//			else break;
//			else
//			{
//				int j = i - 1;
//				while(j -- ) tot -= tt[j].xx, -- t;
//				
//			}
		}
		tot += tt[i].xx, ++ t;
	}
//	for(int j = 1; j < i; ++ j) a[++ idx] = z[tt[i].id];
//	sort(a + 1, a + idx + 1);
//	for(int j = 1; ans + a[i] <= m && j <= idx; ++ j) ans += a[j], ++ res;
	printf("%lld\n", res);
	
	return 0;
} 
