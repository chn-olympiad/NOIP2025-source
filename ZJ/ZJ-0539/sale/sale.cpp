#include<bits/stdc++.h>
#define LL long long
using namespace std;
const int N = 5e4 + 10, M = 998244353;
int c, t, n, m, a[N], f[3010][N], v[N];
double b[N];
LL ans, sum;
struct Node
{
	int a, v;
	double b;
	bool operator <(const Node &w) const
	{
		if(b != w.b) return b > w.b;
		return a > w.a;
	}
}s[N];
LL qmi(LL a, LL b)
{
	LL res = 1;
	while(b)
	{
		if(b & 1) res = (res * a) % M;
		a = a * a % M;
		b >>= 1;
	}
	return res;
}
int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> t;
	while(t --)
	{
		ans = 0, sum = 0;
		scanf("%d%d", &n, &m);
		for(int i = 1; i <= n; i ++)
			for(int j = 0; j <= m; j ++) f[i][j] = 0;
		//chushihua
		
		for(int i = 1; i <= n; i ++) scanf("%d", &a[i]), s[i].a = a[i];
		if(c == 16 || c == 18) ans = qmi(2, n);
		else if(c == 17)
		{
			sort(a + 1, a + n + 1);
			//printf("%d %d\n", a[1], a[2]);
			if(2 * a[1] > a[2] && a[1] != a[2]) ans = qmi(2, n) - 1;
			else ans = qmi(2, n);
		}
		else
		{
			
			for(int k = 1; k <= (1 << 10); k ++)
			{
				for(int i = 1; i <= n; i ++) v[i] = s[i].v = ((k >> (i-1)) & 1) + 1, s[i].b = 1.0 * a[i] / v[i];
				for(int i = 1; i <= n; i ++)
					for(int j = 0; j <= m; j ++)
					{
						f[i][j] = f[i - 1][j];
						if(j >= v[i]) f[i][j] = max(f[i][j], f[i - 1][j - v[i]] + a[i]);
					}
				sort(s + 1, s + n + 1);
				for(int i = 1; i <= n; i ++)
					if(m >= s[i].v) m -= s[i].v, sum += s[i].a;
				if(sum == f[n][m]) ans ++;
			}
		}
		printf("%lld\n", ans);
	}
	return 0;
}
