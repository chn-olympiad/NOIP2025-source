#include <bits/stdc++.h>
#define int long long

using namespace std;

const int maxn = 200000 + 5;

int n, m, x[maxn], y[maxn], sum[maxn], p[maxn], ans;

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

inline bool cmp (int a, int b)
{
	if (sum[a] != sum[b]) return sum[a] < sum[b];
	else return x[a] > x[b];
}

signed main ()
{
	freopen ("candy.in", "r", stdin);
	freopen ("candy.out", "w", stdout);
	
	n = read (), m = read ();
	
	for (int i = 1; i <= n; i++)
	{
		x[i] = read (), y[i] = read ();
		sum[i] = x[i] + y[i];
		p[i] = i;
	}
	
	sort (p + 1, p + 1 + n, cmp);
	
	int s = 0, X = x[p[1]];
	
	sort (x + 1, x + 1 + n);
	
	for (int i = n; i >= 1; i--) 
	if (x[i] == X)
	{
		X = i;
		break;
	}
	
	for (int i = 1; i <= n; i++)
	{
		s += x[i];
		
		int anss = i + (m - s) / sum[p[1]] * 2;
		int mm = m - s - (m - s) / sum[p[1]] * sum[p[1]];
		if (i >= X && mm >= y[i]) anss++;
		else if (i < X && mm >= x[i]) anss++;
		ans = max (ans, anss);
	}
	
	cout << ans << '\n';
	
	return 0;
}
