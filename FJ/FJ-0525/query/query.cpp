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

const int N = 50010;
const long long INF = 1e18;

int n, Q, w[N];
long long f[N][20];
unsigned long long ans = 0;

struct SEG_TREE
{
	struct node
	{
		int l, r;
		long long v, tag;
	}tr[N << 2];
	void pushup(int u)
	{
		tr[u].v = max(tr[u << 1].v, tr[u << 1 | 1].v);
	}
	void Tag(int u, long long tag)
	{
		tr[u].v = max(tr[u].v, tag);
		tr[u].tag = max(tr[u].tag, tag);
	}
	void pushdown(int u)
	{
		if (tr[u].tag == -INF) return ;
		Tag(u << 1, tr[u].tag), Tag(u << 1 | 1, tr[u].tag), tr[u].tag = -INF;
	}
	void build(int u, int l, int r)
	{
		tr[u] = {l, r, -INF, -INF};
		if (l == r) return ;
		int mid = l + r >> 1;
		build(u << 1, l, mid), build(u << 1 | 1, mid + 1, r);
	}
	void change(int u, int l, int r, long long v)
	{
		if (l <= tr[u].l && tr[u].r <= r)
		{
			Tag(u, v);
			return ;
		}
		pushdown(u);
		int mid = tr[u].l + tr[u].r >> 1;
		if (l <= mid) change(u << 1, l, r, v);
		if (r > mid) change(u << 1 | 1, l, r, v);
		pushup(u);
	}
	long long query(int u, int x)
	{
		if (tr[u].l == tr[u].r) return tr[u].v;
		pushdown(u);
		int mid = tr[u].l + tr[u].r >> 1;
		if (x <= mid) return query(u << 1, x);
		return query(u << 1 | 1, x);
	}
}seg_tree;

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	read(n);
	for (register int i = 1; i <= n; ++ i) read(w[i]), f[i][0] = w[i];
	for (register int j = 1; j <= 15; ++ j)
	{
		for (register int i = 1; i + (1 << j) - 1 <= n; ++ i)
		{
			f[i][j] = f[i][j - 1] + f[i + (1 << (j - 1))][j - 1];
		}
	}
	read(Q);
	long long sum = 0;
	while (Q -- )
	{
		int L, R;
		read(L), read(R);
		ans = 0;
		seg_tree.build(1, 1, n);
		for (register int u = L; u <= R; ++ u)
		{
			for (register int i = 1; i + u - 1 <= n; ++ i)
			{
				sum = 0;
				int now = i;
				for (register int j = 15; j >= 0; -- j)
				{
					if ((u >> j) & 1)
					{
						sum += f[now][j];
						now += (1 << j);
					}
				}
				seg_tree.change(1, i, i + u - 1, sum);
			}
		}
		for (register int i = 1; i <= n; ++ i)
		{
			long long t = (seg_tree.query(1, i) * i);
			ans = (ans ^ (1ull * t));
		}
		print(ans), puts("");
	}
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
