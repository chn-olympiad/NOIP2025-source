#include<bits/stdc++.h>
using namespace std;
template<typename T> void debug(T val)
{
	#ifdef LOCAL_DEBUG
		cerr << "\x1b[93m" << val << endl << "\x1b[0m";
	#endif
}
template<typename T, typename ...T2> void debug(T val, T2 ...rest)
{
	#ifdef LOCAL_DEBUG
		cerr << "\x1b[93m" << val << ' ';
		debug(rest...);
	#endif
}
#define int long long
int a[50005], s[50005], n, S[50005], st[3005][3005][15];
int k[50005];
struct node
{
	int L, R;
}que[2000];
__int128 mod = 1;
int get(int i, int l, int r)
{
	int K = log2(r - l + 1);
	return max(st[i][l][K], st[i][r - (1 << K) + 1][K]);
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	for(int i = 1; i <= 64; i ++) mod *= 2;
	cin >> n;
	for(int i = 1; i <= n; i ++)
	{
		cin >> a[i];
		s[i] = s[i - 1] + a[i];
	}
	for(int i = 1; i <= n; i ++)
	{
		for(int len = 1; len <= n; len ++)
		{
			st[i][len][0] = st[i][len - 1][0] + s[min(i + len - 1, n)] - s[max(i - len + 1, 0ll)];
		}
		for(int j = 1; (1 << j) <= n; j ++)
		{
			for(int len = 1; len + (1 << j) - 1 <= n; len ++)
			{
				st[i][len][j] = max(st[i][len][j - 1], st[i][len + (1 << (j - 1))][j - 1]);
				debug(st[i][len][j - 1], st[i][len + (1 << (j - 1))][j - 1]);
			}
		}
	}
	int q;
	cin >> q;
	for(int i = 1; i <= q; i ++)
	{
		cin >> que[i].L >> que[i].R;
		unsigned long long ans = 0;
		for(int j = 1; j <= n; j ++)
		{
			k[j] = get(j, que[i].L, que[i].R);
			ans ^= ((j * k[j]) + (j * mod)) % mod;
			debug(k[j]);
		}
		cout << ans << endl;
	}
	return 0;
}
