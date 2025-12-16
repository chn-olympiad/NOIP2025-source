/* expect : 56 pts */
#include <bits/stdc++.h>
#define lowbit(x) ((x) & (-(x)))
using namespace std;

bool ST;

const int N = 8010, M = 810;
int T, n, m, fa[N]; vector < int > tr[N];

namespace Subtask_13_14
{
	int mex[N]; long long ans;
	inline void treedp(int pos, int prt, int depth)
	{
		mex[pos] = 0;
		if(depth == 1)
		{
			for(int to : tr[pos])
			{
				if(to == prt) continue;
				if(mex[pos] == 0) ++ans;
				++mex[pos];
			}
			++mex[pos]; ans += mex[pos];
		}
		else if(depth == 0)
		{
			mex[pos] = 0;
			for(int to : tr[pos])
			{
				if(to == prt) continue;
				treedp(to, pos, depth + 1);
				mex[pos] = max(mex[pos], mex[to]);
			}
			++mex[pos]; ans += mex[pos];
		}
	}
	inline void solve()
	{
		ans = 0;
		treedp(1, 0, 0);
		cout << ans << '\n';
	}
}

namespace Subtask_X
{
	int f[N][N], w[N], siz[N], fa[N]; long long ans;
	inline void init(int pos, int prt)
	{
		w[pos] = 0; siz[pos] = 1; fa[pos] = prt;
		for(int to : tr[pos])
		{
			if(to == prt) continue;
			init(to, pos); siz[pos] += siz[to];
			for(int j = 0; j <= siz[to]; ++j)
				f[pos][j] += f[to][j];
			w[pos] = max(w[pos], w[to] + 1);
		}
		++f[pos][w[pos]];
	}

	inline void get(int p, int num)
	{
		// cerr << "get " << p << " " << num << '\n';
		int org = w[p]; w[p] = num;
		for(int i = p; i; i = fa[i]) --f[i][org], ++f[i][num];
	}
	inline void work(int pos, int prt)
	{
		for(int to : tr[pos])
		{
			if(to == prt) continue;
			work(to, pos);
		}
		for(int to : tr[pos])
		{
			if(f[pos][w[to]] - (w[pos] == w[to]) > 1)
			{
				int pt = w[to] + 1;
				while(f[pos][pt] - (w[pos] == pt)) ++pt;
				get(to, pt);
			}
		}
		if(f[pos][w[pos]] > 1)
		{
			int pt = w[pos] + 1;
			while(f[pos][pt]) ++pt;
			get(pos, pt);
		}
	}

	inline void solve()
	{
		ans = 0;
		for(int i = 1; i <= n; ++i)
			for(int j = 0; j <= n; ++j)
				f[i][j] = 0;
		init(1, 0);
		work(1, 0);
		for(int i = 1; i <= n; ++i)
		{
			for(int j = 0; j <= n; ++j)
				if(!f[i][j])
					{ans += j; break;}
		}
		cout << ans << '\n';
	}
}

namespace Subtask_1_10
{
	const int N = 365;
	int f[N][N][N], tmp[N][N]; int siz[N];
	inline void chkmax(int &now, int extra) {now = max(now, extra);}
	inline void treedp(int pos, int prt)
	{
		f[pos][0][1] = 0; siz[pos] = 1;
		for(int to : tr[pos])
		{
			if(to == prt) continue;
			treedp(to, pos);
			memset(tmp, -0x3f, sizeof(tmp));
			for(int i = 0; i <= siz[pos]; ++i)
				for(int j = 0; j <= siz[to]; ++j)
					for(int c = 0; c <= siz[pos]; ++c)
						for(int tc = 0; tc <= siz[to]; ++tc)
							chkmax(tmp[max(i, j)][c + tc], f[pos][i][c] + f[to][j][tc]);
			memcpy(f[pos], tmp, sizeof(f[pos]));
			siz[pos] += siz[to];
		}
		for(int i = 0; i <= siz[pos]; ++i)
			for(int j = 0; j <= siz[pos]; ++j)
				if(j)
					chkmax(f[pos][i + 1][j - 1], f[pos][i][j]);
		for(int i = 0; i <= siz[pos]; ++i)
			for(int j = 0; j <= siz[pos]; ++j)
				f[pos][i][j] += i;
	}
	inline void solve()
	{
		memset(f, -0x3f, sizeof(f));
		treedp(1, 0);
		int ans = 0;
		for(int i = 0; i <= n; ++i) ans = max(ans, f[1][i][0]);
		cout << ans << '\n';
	}
}

inline void sol()
{
	cin >> n >> m;
	for(int i = 1; i <= n; ++i) tr[i].clear();
	for(int i = 2; i <= n; ++i) cin >> fa[i], tr[fa[i]].push_back(i);
	if(m == 2)
		Subtask_13_14::solve();
	else if(n <= 360)
		Subtask_1_10::solve();
	else
		Subtask_X::solve();
}

bool ED;

int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	// #ifdef LOCAL
	// freopen("text.in", "r", stdin);
	// freopen("prog.out", "w", stdout);
	// freopen("prog.err", "w", stderr);
	// #endif
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	// cerr << "Memory : " << (&ST - &ED) / 1024.0 / 1024.0 << '\n';
	cin >> T;
	while(T--) sol();
	return 0;
}
/*
g++ tree.cpp -o tree -std=c++14 -Wall -O2 -DLOCAL -Wno-unused-result
./tree
*/
