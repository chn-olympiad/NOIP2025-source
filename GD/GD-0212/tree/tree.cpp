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
	
	const int N = 1e3;
	
	vector<int> G[N + 5];
	int n, m, val[N + 5], res = 0, sum = 0;
	
	set<int> chk(int u, int f)
	{
		set<int> cur;
		for (int &v : G[u])
		{
			if (v == f) continue;
			set<int> sn = chk(v, u);
			while (sn.empty() == false)
				cur.insert(*sn.begin()), sn.erase(*sn.begin());
		}
		cur.insert(val[u]);
		for (int i = 0; i <= n + 1; ++i)
		{
			if (cur.find(i) == cur.end())
			{
				sum += i;
				break;
			}
		}
		return cur;
	}
	
	void dfs(int pos)
	{
		if (pos == n + 1)
		{
			sum = 0;
			chk(1, 0);
			res = max(res, sum);
			return;
		}
		for (int i = 0; i <= n; ++i)
		{
			val[pos] = i;
			dfs(pos + 1);
		}
	}
	
	void Sol()
	{
		int t;
		read(t);
		while (t--)
		{
			read(n, m);
			for (int i = 2; i <= n; ++i)
			{
				int p;
				read(p);
				G[p].push_back(i);
			}
			
			res = 0;
			dfs(1);
			printf("%d\n", res);
		}
	}
	
	bool med;
}

using namespace Solve;

int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	Sol();
	return 0;
}
