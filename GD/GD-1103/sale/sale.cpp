#include <bits/stdc++.h>
using namespace std;
const int N = 5020, mod = 998244353;
int t, n, m, a[N], ans, pw[N];
bool p[N];
struct node{
	int a, b, c;
}ww[N];
bool cmp(node x, node y)
{
	if(x.a*2/x.b == y.a*2/y.b)
	{
		if(x.a == y.a)
			return x.c < y.c;
		return x.b > y.b;
	}
	return x.a*2/x.b > y.a*2/y.b;
}
void ff(int ii)
{
	if(ii == n+1)
	{
		for(int i = 1; i <= n; i++)
		{
			if(p[i])
				ww[i] = {a[i], 2, i};
			else
				ww[i] = {a[i], 1, i};
		}
		sort(ww+1, ww+n+1, cmp);
		int uu = m, ss = 0, yy = 0;
		for(int i = 1; i <= n && uu; i++)
		{
			if(uu >= ww[i].b)
			{
				if(ss != 0 && ss+ww[i].a < yy)
				{
					ans = (ans-1+mod)%mod;
					return;
				}
				uu -= ww[i].b;
				if(ww[i].b == 1)
					ss = ww[i].a;
			}
			else if(yy == 0)
				yy = ww[i].a;
		}
		if(uu && yy > ss && ss != 0)
			ans = (ans-1+mod)%mod;
		return;
	}
	p[ii] = false;
	ff(ii+1);
	p[ii] = true;
	ff(ii+1);
} 
int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	scanf("%d", &t);
	scanf("%d", &t);
	pw[0] = 1;
	for(int i = 1; i <= 5000; i++)
		pw[i] = (pw[i-1]<<1)%mod;
	while(t--)
	{
		scanf("%d%d", &n, &m);
		for(int i = 1; i <= n; i++)
			scanf("%d", &a[i]);
//		if(m&1)
//			printf("%d\n", pw[n]);
//		else
//		{
			ans = pw[n];
			ff(1);
			printf("%d\n", ans);
//		}
	}
	return 0;
}
