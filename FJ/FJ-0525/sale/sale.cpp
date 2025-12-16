#include <iostream>
#include <algorithm>

using namespace std;

namespace Fast_read
{
	template <typename T>
	inline void read(T &Fw) ;
	template <typename T>
	inline void print(T Fans) ;
}
using namespace Fast_read;

const int N = 5010, mod = 998244353;

int n, m;
long long w[N];
long long st[N], f[N][N];
long long ans = 0, pow2[N];

struct node
{
	long long v, o;
	bool operator< (const node &t)const
	{
		if (v == t.v)
		{
			return w[o] > w[t.o];
		}
		return v > t.v;
	}
}p[N];

void dfs(int u)
{
	if (u > n)
	{
		long long now = 0, res1 = 0, res2 = 0;
		for (register int i = 1; i <= n; ++ i) p[i].v = (st[i] == 2 ? w[i] : w[i] * 2), p[i].o = i;
		sort (p + 1, p + n + 1);
		for (register int i = 1; i <= n; ++ i)
		{
			if (now + st[p[i].o] > m) continue;
			res1 += w[p[i].o], now += st[p[i].o];
			if (now == m) break;
		}
		
		for (register int i = 0; i <= n; ++ i)
		{
			for (register int j = 0; j <= m; ++ j)
			{
				f[i][j] = -1e18;
			}
		}
		f[0][0] = 0;
		for (register int i = 1; i <= n; ++ i)
		{
			for (register int j = 0; j <= m; ++ j)
			{
				f[i][j] = f[i - 1][j];
				if (j >= st[i])
				{
					f[i][j] = max(f[i][j], f[i - 1][j - st[i]] + w[i]);
				}
			}
		}
		for (register int j = 0; j <= m; ++ j) res2 = max(res2, f[n][j]);
		ans += (res1 == res2);
		return ;
	}
	st[u] = 1;
	dfs(u + 1);
	 
	st[u] = 2;
	dfs(u + 1);
}

void solve()
{
	read(n), read(m);
	for (register int i = 1; i <= n; ++ i) read(w[i]);
	int flag1 = 1;
	for (register int i = 2; i <= n; ++ i) flag1 &= (w[i] == w[i - 1]);
	if (flag1)
	{
		print(pow2[n]), puts("");
		return ;
	}
	dfs(1), print(ans), puts(""), ans = 0; 
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	pow2[0] = 1;
	for (register int i =1 ; i <= 5000; ++ i) pow2[i] = pow2[i - 1] * 2 % mod;
	int c, Q;
	read(c), read(Q);
	while (Q -- ) solve();
	return 0;
}

namespace Fast_read
{
	int Fop, Fstk[35], Ftop = 0;
	char Fc;
	template <typename T>
	inline void read(T &Fw)
	{
		Fw = 0, Fop = 1;
		do {Fc = getchar();}while ((Fc < '0' || Fc > '9') && (Fc != '-'));
		if (Fc == '-') Fop = -1, Fc = getchar();
		do {Fw = (Fw << 1) + (Fw << 3) + (Fc ^ 48), Fc = getchar();}while (Fc >= '0' && Fc <= '9');
		Fw *= Fop;
	}
	template <typename T>
	inline void print(T Fans)
	{
		Ftop = 0;
		if (Fans < 0) putchar('-'), Fans = -Fans;
		do {Fstk[ ++ Ftop] = Fans % 10, Fans /= 10;}while (Fans);
		while (Ftop) putchar(Fstk[Ftop -- ] ^ 48);
	}
}
