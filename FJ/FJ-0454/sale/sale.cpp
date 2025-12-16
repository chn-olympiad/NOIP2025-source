#include <bits/stdc++.h>
using namespace std;
#define FILE(x) freopen(x".in", "r", stdin); freopen(x".out", "w", stdout)
#define ll long long
const int N = 5005, mod = 998244353;
int ID, T, n, m, ans, a[N], pw[N], C[N][N];
int ad(int x, int y) {return (x + y >= mod ? x + y - mod : x + y);}
void add(int &x, int y) {if ((x += y) >= mod) x -= mod;}
int ml(int x, int y) {return 1ll * x * y % mod;}
void mul(int &x, int y) {x = 1ll * x * y % mod;} 
int main()
{	
	FILE("sale");
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	pw[0] = C[0][0] = 1;
	for (int i = 1; i < N; i++)
	{
		pw[i] = ml(pw[i-1], 2); C[i][0] = 1;
		for (int j = 1; j <= i; j++) C[i][j] = ad(C[i-1][j-1], C[i-1][j]);
	}
	cin >> ID >> T;
	while (T--)
	{
		cin >> n >> m; ans = pw[n];
		for (int i = 1; i <= n; i++) cin >> a[i]; sort(a + 1, a + n + 1);
		for (int i = 2; i <= n; i++)
		{
			int p = upper_bound(a + 1, a + n + 1, a[i] / 2) - a - 1, c = m - (n - i);
			if (c < 2 || c > n) continue;
			for (int j = i - 1, k = -1; j > p; j--)
			{
				while (k < p && a[k+1] + a[j] < a[i]) k++;
				if (k < 0) continue;
				add(ans, mod - ml(pw[k], C[n-j-1][c-2]));
			}
		}
		cout << ans << "\n";
	}
	return 0;	
} 
