#include <bits/stdc++.h>
using namespace std;
const long long MOD = 998244353;
const int N = 5e3 + 5;
const int M = 1e4;

int C, T, n, m;
long long ans, a[N], f[M];

struct node
{
	long long a;
	int w;
	double t;
	bool operator > (const node& other) const { return (t == other.t) ? (w > other.w) : (t > other.t); }	
};
vector <node> w, t;

inline void work1()
{
	ans = 1, cin >> n >> m;
	for (int i=1; i<=n; ++i) cin >> a[i], ans = (ans << 1) % MOD;
	cout << ans << endl;
	return ;
}

void dfs(int x)
{
	if (x > n)
	{ 
		t = w;
		sort(t.begin(), t.end(), greater<node>());
		int sum = m;
		long long tmp = 0;
		for (auto u : t)
		{
			if (sum >= u.w) tmp += u.a, sum -= u.w;
			if (sum <= 0) break;
		}
		memset(f, 0, sizeof f);
		for (int i=0; i<n; ++i)
		{
			for (int j=m; j-t[i].w>=0; --j)
			{
				f[j] = max(f[j], f[j-t[i].w] + t[i].a);
			}
		}
		ans += (tmp == f[m]);
		return ;
	}
	w.push_back((node){a[x], 1, (double)a[x]});
	dfs(x+1);
	w.pop_back();
	w.push_back((node){a[x], 2, (double)a[x]/2});
	dfs(x+1);
	w.pop_back();
	return ;
}

inline void work2()
{
	cin >> n >> m;
	for (int i=1; i<=n; ++i) cin >> a[i];
	dfs(1);
	cout << ans << endl;
	return ;
}

int main()
{
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	freopen("sale.in", "r", stdin); freopen("sale.out", "w", stdout);
	cin >> C >> T;
	if (C <= 13) while (T --) ans = 0, work2();
	else while (T --) work1();
	return 0;
}

