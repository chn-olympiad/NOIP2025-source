#include <bits/stdc++.h>
#define ull unsigned long long
using namespace std;
const int mod = 998244353;
int c,t,n,m;
long long a[5005],fr[5005],pr[5005],C[5005][5005],skip,last,ans;
double x[5005];
void pre()
{
	fr[1] = 2;
	pr[1] = 1;
	for (int i = 2;i <= 5000;i++)
		fr[i] = fr[i - 1] * 2 % mod;
	C[1][1] = 1;
	for (int i = 2;i <= 5000;i++)
		for (int j = 1;j <= i;j++)
			C[i][j] = (C[i - 1][j] + C[i - 1][j - 1]) % mod;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> c >> t;
	pre();
	while (t--)                                                                                                                           
	{
		ans = 0;
		cin >> n >> m;
		for (int i = 1;i <= n;i++)
			cin >> a[i];
		sort (a + 1,a + n + 1);
		for (int i = 1;i <= n;i++)
			x[i] = a[i] / 2.0;
		if (m == 2 * n - 1 || m == 1 || n == 1)
		{
			cout << fr[n] << endl;
			continue;
		}
		for (int i = m % 2 + 1;i < min(m,2 * n - m);i+=2)
			ans = (ans + C[n][i]) % mod;
		cout << (fr[n] + mod - ans) % mod << endl;
	}
	return 0;
}
//0pts
//10min