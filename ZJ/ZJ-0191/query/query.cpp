#include <bits/stdc++.h>
#define int long long

using namespace std;

const int N = 3010;
const unsigned long long mod = 1 << 64;

int n;
int a[N];
int s[N], d[N];
int q[N];
int mx[N][N];

//int query(int t, int l, int r)
//{
//	int lg = __lg(r - l + 1);
//	return max(mx[t][l][lg], mx[t][r - (1 << lg) + 1][lg]);
//}

int read()
{
	int s = 0, w = 1;
	char ch = getchar();
	while (ch < '0' or ch > '9')
	{
		if (ch == '-') w = -w;
		ch = getchar();
	}
	while (ch >= '0' and ch <= '9')
	{
		s = s * 10 + ch - '0';
		ch = getchar();
	}
	return s * w;
}

signed main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	
	memset(mx, -0x3f, sizeof mx);
	cin >> n;
	for (int i = 1; i <= n; i ++ ) a[i] = read();
	
	for (int i = 1; i <= n; i ++ ) s[i] = s[i - 1] + a[i];
	for (int len = 1; len <= n; len ++ )
	{
		for (int i = 1; i <= n; i ++ ) d[i] = s[i] - s[i - len];
		int hh = 0, tt = 0;
		q[0] = len;
//		for (int i = 1; i <= n; i ++ ) cout << d[i] << ' ';
//		cout << '\n';
		for (int i = 1; i <= n; i ++ )
		{
			while (hh <= tt and q[hh] < i) hh ++ ;
			if (hh <= tt) mx[i][len] = d[q[hh]];
			if (i + len <= n) 
			{
				while (hh <= tt and d[q[tt]] < d[i + len]) tt -- ;
				q[ ++ tt] = i + len;	
			}
		}
	}
//	for (int i = 1; i <= n; i ++ )
//	{
//		for (int j = 1; j < 13; j ++ )
//			for (int k = 1; k + (1 << j) - 1 <= n; k ++ )
//				mx[i][k][j] = max(mx[i][k][j - 1], mx[i][k + (1 << j - 1)][j - 1]);
//	}
//	cout << mx[3][1][0] << ' ';
	int T;
	cin >> T;
	while (T -- )
	{
		int l = read(), r = read();
		unsigned int s = 0;
		for (int i = 1; i <= n; i ++ )
		{
			int mm = -1e18;
			for (int j = l; j <= r; j ++ ) mm = max(mm, mx[i][j]);
//			int t = query(i, l, r);
//			cout << t << ' ';
			s ^= (i * mm);
		}
		
		cout << s + mod << '\n';
	}
	
	return 0;
}
