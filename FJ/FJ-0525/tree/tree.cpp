#include <iostream>

using namespace std;

namespace Fast_read
{
	template <typename T>
	inline void read(T &Fw) ;
	template <typename T>
	inline void print(T Fans) ;
}
using namespace Fast_read;

const int N = 8010, M = 8010, INF = 0x3f3f3f3f;

int n, m;
int h[N], e[M], ne[M], idx;
int S[300][300], path[N], cnt = 0;
int ans = 0;

void add(int a, int b) {e[idx] = b, ne[idx] = h[a], h[a] = idx ++ ;}

int get(int u)
{
	S[u][path[u]] = 1;
	int res = 0;
	for (register int i = h[u]; i != -1; i = ne[i])
	{
		int j = e[i];
		res += get(j);
		for (register int k = 0; k <= n; ++ k)
		{
			S[u][k] |= S[j][k];
		}
	}
	for (register int j = 0; j <= n; ++ j)
	{
		if (!S[u][j])
		{
			return res + j;
		}
	}
}

void dfs(int u)
{
	if (u > n)
	{
		for (register int i = 1; i <= n; ++ i)
		{
			for (register int j = 0; j <= n; ++ j)
			{
				S[i][j] = 0;
			}
		}
		ans = max(ans, get(1));
		return ;
	}
	for (register int i = 0; i < n; ++ i)
	{
		path[u] = i;
		dfs(u + 1);
	}
}

void solve()
{
	read(n), read(m), idx = cnt = ans = 0;
	for (register int i = 1; i <= n; ++ i) h[i] = -1;
	for (register int i = 2, t; i <= n; ++ i) read(t), add(t, i);
	dfs(1);
	print(ans), puts("");
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int Q;
	read(Q);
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
