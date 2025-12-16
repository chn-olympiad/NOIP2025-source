/* expect : 45 pts */
// Farewell, OI.
#include <bits/stdc++.h>
#define lowbit(x) ((x) & (-(x)))
using namespace std;

bool ST;

const int N = 50010, M = 1030;
typedef unsigned long long ull;
int n, m; long long a[N];
struct Range {int l, r;} q[M];

bool flag_eq = true, flag_32 = true;

deque < int > dq; long long s[N], w[N];
inline void work(int k)
{
	for(int i = 1; i <= n; ++i) s[i] = 0;
	for(int i = 1; i <= k; ++i) s[1] += a[i];
	for(int i = 2; i <= n - k + 1; ++i)
		s[i] = s[i - 1] - a[i - 1] + a[i + k - 1];
	dq.clear();
	for(int i = 1; i <= n; ++i)
	{
		while(!dq.empty() && dq.front() <= i - k) dq.pop_front();
		if(i <= n - k + 1)
		{
			while(!dq.empty() && s[dq.back()] <= s[i]) dq.pop_back();
			dq.push_back(i);
		}
		w[i] = s[dq.front()];
	}
}

namespace Subtask_A
{
	inline void solve()
	{
		for(int i = 1; i <= m; ++i)
		{
			work(q[i].l);
			ull ans = 0;
			for(int j = 1; j <= n; ++j)
				ans ^= ((ull)j * (ull)w[j]);
			// for(int j = 1; j <= n; ++j) cerr << w[j] << " ";
			// cerr << '\n';
			cout << ans << '\n';
		}
	}
}

namespace Subtask_B
{
	const long long INF = 1e15;
	vector < long long > f[512][12];
	int v, dv[M * 2];
	struct Disc
	{
		int num[M * 2], cnt;
		inline void insert(int x) {num[++cnt] = x;}
		inline int init()
		{
			sort(num + 1, num + cnt + 1);
			cnt = unique(num + 1, num + cnt + 1) - num - 1;
			return cnt;
		}
		inline int id_to_val(int x) {return num[x];}
		inline int val_to_id(int x)
		{
			int l = 1, r = cnt, ps = 0;
			while(l <= r)
			{
				int mid = (l + r) >> 1;
				if(num[mid] <= x) ps = mid, l = mid + 1;
				else r = mid - 1;
			}
			return ps;
		}
	}; Disc disc;

	inline long long RMQ(int id, int l, int r)
	{
		int k = __lg(r - l + 1);
		return max(f[l][k][id], f[r - (1 << k) + 1][k][id]);
	}

	inline void solve()
	{
		for(int i = 1; i <= m; ++i)
		{
			if(q[i].l > 1) disc.insert(q[i].l - 1);
			disc.insert(q[i].r);
		}
		disc.insert(n);
		v = disc.init();
		for(int i = 1; i <= v; ++i) dv[i] = disc.id_to_val(i);

		for(int i = 1; i <= v; ++i)
		{
			for(int j = 0; j <= 10; ++j)
			{
				f[i][j].resize(n + 5);
				for(int k = 0; k <= n + 1; ++k)
					f[i][j][k] = -INF;
			}
		}
		for(int i = 1; i <= v; ++i)
		{
			for(int j = dv[i - 1] + 1; j <= dv[i]; ++j)
			{
				if(flag_32 && j > 35) continue;
				work(j);
				for(int k = 1; k <= n; ++k)
					f[i][0][k] = max(f[i][0][k], w[k]);
			}
		}
		for(int id = 1; id <= n; ++id)
			for(int i = 1; (1 << i) <= v; ++i)
				for(int j = 1; j + (1 << i) - 1 <= v; ++j)
					f[j][i][id] = max(f[j][i - 1][id], f[j + (1 << (i - 1))][i - 1][id]);

		for(int i = 1; i <= m; ++i)
		{
			int L = disc.val_to_id(q[i].l - 1) + 1, R = disc.val_to_id(q[i].r);
			ull ans = 0;
			for(int j = 1; j <= n; ++j)
				ans ^= ((ull)j * (ull)RMQ(j, L, R));
			cout << ans << '\n';
		}
	}
}

bool ED;

int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	// #ifdef LOCAL
	// freopen("text.in", "r", stdin);
	// freopen("prog.out", "w", stdout);
	// freopen("prog.err", "w", stderr);
	// #endif
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	// cerr << "Memory : " << (&ST - &ED) / 1024.0 / 1024.0 << '\n';
	cin >> n;
	for(int i = 1; i <= n; ++i) cin >> a[i];
	cin >> m;
	for(int i = 1; i <= m; ++i)
	{
		cin >> q[i].l >> q[i].r;
		flag_eq &= (q[i].l == q[i].r);
		flag_32 &= (q[i].r <= 32);
	}
	if(flag_eq)
		Subtask_A::solve();
	else if(flag_32 || (n <= 10000 && m <= 128))
		Subtask_B::solve();
	return 0;
}
/*
g++ query.cpp -o query -std=c++14 -Wall -O2 -DLOCAL -Wno-unused-result
./query
*/
