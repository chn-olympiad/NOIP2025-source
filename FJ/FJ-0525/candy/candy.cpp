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

const int N = 100010;
const long long INF = 1e18;

int n;
long long m;
struct node
{
	long long A, B, v;
	int id;
	bool operator< (const node &t)const
	{
		return A < t.A;
	}
}p[N];
long long maxv, sum = 0, ans = 0;

int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	read(n), read(m), maxv = INF;
	for (register int i = 1; i <= n; ++ i)
	{
		read(p[i].A), read(p[i].B);
		p[i].v = p[i].A + p[i].B, p[i].id = i;
		maxv = min(maxv, p[i].v);
	}
	sort (p + 1, p + n + 1);
	for (register int i = 0; i <= n; ++ i)
	{
		ans = max(ans, i + (m - sum) / maxv * 2);
		sum += p[i + 1].A;
	}
	print(ans);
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
