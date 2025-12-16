#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5005 , MOD = 998244353;
int cs , T;
int n , m , a[N] , c[N][N] , pw[N];
void Init(int n = N - 5)
{
	pw[0] = 1;
	for(int i = 1 ; i <= n ; i++)
		pw[i] = 2ll * pw[i - 1] % MOD;
	for(int i = 0 ; i <= n ; i++)
	{
		c[i][0] = c[i][i] = 1;
		for(int j = 1 ; j < i ; j++)
			c[i][j] = (c[i - 1][j] + c[i - 1][j - 1]) % MOD;
	}
}
void Solve()
{
	cin >> n >> m;
	for(int i = 1 ; i <= n ; i++)
		cin >> a[i];
	sort(a + 1 , a + n + 1);
	auto calc = [&](int p , int q)
	{
		int s = m - 2;
		// if(s >= p && s - p <= p)return c[p][s - p];
		if(s >= p && s - p <= p + q)return c[p + q][s - p];
		return c[0][1];
	};
	// if(T == 0)for(int i = 1 ; i <= n ; i++)cerr << a[i] << " \n"[i == n];
	int ans = 0;
	for(int i = n ; i > 1 ; i--)
	{
		int j = i - 1;
		while(j > 0 && a[j] == a[i])j--;
		for(int k = 0 ; j >= 1 && a[j] > a[i] / 2 ; j--)
		{
			while(k + 1 < j && a[k + 1] < a[i] - a[j])k++;
			// if(T == 0)
			// {
			// 	if((ll)calc(n - i , i - j - 1) * pw[k])
			// 	{
			// 		cerr << i << ',' << j << ',' << k << ": " << calc(n - i , i - j - 1) << '*' << pw[k] << " ; ";
			// 		int s = m - 2 , p = n - i , q = i - j - 1;
			// 		cerr << s << ',' << p << ',' << q << "\n";
			// 	}
			// }
			ans = (ans + (ll)calc(n - i , i - j - 1) * pw[k]) % MOD;
		}
	}
	// if(T == 0)ans = 0;
	// ans = 0;
	cout << (pw[n] - ans + MOD) % MOD << "\n";
}
signed main()
{
	freopen("sale.in" , "r" , stdin);
	freopen("sale.out" , "w" , stdout);
	Init(); cin >> cs >> T;
	while(T--)Solve();
	return 0;
}