#include <bits/stdc++.h>
#define int long long

using namespace std;

const int maxn = 200000 + 5;
const int mod = 998244353;
typedef pair <int, int> pii;

int T, n, C, a[maxn], m, ans, r[maxn];

inline int read ()
{
	int x = 0, k = 1;
	char ch = getchar ();
	
	while (!isdigit (ch) && ch != '-') ch = getchar ();
	
	if (ch == '-')
	{
		k = -1;
		ch = getchar ();
	}
	
	while (isdigit (ch))
	{
		x = x * 10 + ch - '0';
		ch = getchar ();
	}
	
	return x * k;
}

inline int ksm (int p)
{
	int base = 2, res = 1;
	
	while (p)
	{
		if (p & 1) res = res * base % mod;
		base = base * base %mod;
		p >>= 1;
	}
	
	return res;
}

inline bool cmp (int x, int y)
{
	return x > y;
}

inline bool cmpp (pii x, pii y)
{
	return x.first * y.second > y.first * x.second;
}

inline void solve ()
{
	vector <pii> p;
	
	for (int i = 1; i <= n; i++) p.push_back (make_pair (a[i], r[i]));
	
	sort (p.begin (), p.end (), cmpp);
	
	int pp, p1, p2, mm = m;
	
	for (pp = 0; pp < (int)p.size (); pp++) 
	{
		if (mm < p[pp].second) break;
		mm -= p[pp].second;
	}
	
	if (mm == 1)
	{
		for (p1 = pp - 1; p1 >= 0; p1--) if (p[p1].second == 1) break;
		for (p2 = pp + 1; p2 < (int)p.size (); p2++) if (p[p2].second ==1) break;
		
		if (p1 >= 0 && p2 < (int)p.size () && p[p1].first + p[p2].first < p[pp].first) ans--; 
		else if (p2 == (int)p.size () && p1 >= 0 && p[p1].first < p[pp].first) ans--;
	}
}

inline void dfs (int i)
{
	if (i > n) 
	{
		solve ();
		return ;
	}
	
	r[i] = 1;
	dfs (i + 1);
	r[i] = 2;
	dfs (i + 1);
}

signed main ()
{
	freopen ("sale.in", "r", stdin);
	freopen ("sale.out", "w", stdout);
	
	C = read (), T = read ();
	
	while (T--)
	{
		n = read (), m = read ();
		
		ans = ksm (n);
		
		for (int i = 1; i <= n; i++) a[i] = read ();
		
		sort (a + 1, a + 1 + n, cmp);
		
		dfs (1);
		
		cout << ans << '\n';
	}
	
	return 0;
}
