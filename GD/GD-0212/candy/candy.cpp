#include <bits/stdc++.h>
#define ll long long 
#define lll __int128

using namespace std;

namespace Read
{
	bool isdgt(char c) {return c >= '0' && c <= '9';}
	
	void read() {}
	
	template<class T1, class ...T2>
	void read(T1 &n, T2 &...m)
	{
		char c;
		bool sgn = false;
		while (isdgt(c = getchar()) == false)
			if (c == '-') sgn = true;
		n = c - 48;
		while (isdgt(c = getchar()))
			n = n * 10 + (c - 48);
		if (sgn) n = -n;
		read(m...);
	}
}

using namespace Read;

namespace Solve
{
	bool mbe;
	
	const int N = 2e5;
	
	struct Candy {int cst; bool typ;} cdy[N + 5];
	int f[N + 5];
	int cnt = 0;
	
	void Sol()
	{
		ll m;
		int n;
		read(n, m);
		
		for (int i = 1; i <= n; ++i)
		{
			int x, y;
			read(x, y);
			cdy[++cnt] = {x + y, 0};
			cdy[++cnt] = {x, 1};
		}
		
		for (int i = 1; i <= cnt; ++i)
		{
			if (cdy[i].typ == 0)
			{
				for (int j = 0; j + cdy[i].cst <= m; ++j)
					f[j + cdy[i].cst] = max(f[j + cdy[i].cst], f[j] + 2);
			}
			else
			{
				for (int j = m; j >= cdy[i].cst; --j)
					f[j] = max(f[j], f[j - cdy[i].cst] + 1);
			}
		}
		
		printf("%d\n", f[m]); 
	}
	
	bool med;
}

using namespace Solve;

int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	Sol();
	return 0;
}
