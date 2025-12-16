#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5005 , MOD = 998244353;
int cs , T;
int n , m , a[N] , b[N] , c[N][N] , pw[N];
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
int Solve()
{
	cin >> n >> m;
	for(int i = 1 ; i <= n ; i++)
		cin >> a[i];
	sort(a + 1 , a + n + 1);
	int ans = 0;
	if(n > 20)
	{
		cout << "-1\n";
		return 0;
	}
	for(int s = 0 ; s < (1 << n) ; s++)
	{
		iota(b + 1 , b + n + 1 , 1);
		auto w = [&](int i){return (1 + (s >> (i - 1) & 1));};
		auto p = [&](int i){return a[i] / w(i);};
		sort(b + 1 , b + n + 1 , [&](int x , int y){return a[x] * w(y) == a[y] * w(x) ? (w(x) == w(y) ? x < y : w(x) > w(y)) : a[x] * w(y) > a[y] * w(x);});
		ll mm = m; int j = 0 , lst = 0 , nxt = 0;
		for(int i = 1 ; i <= n && mm ; i++)
		{
			if(w(b[i]) <= mm)
			{
				mm -= w(b[i]);
				if(w(b[i]) == 1)
				{
					if(!j)lst = b[i];
					else nxt = b[i];
				}
			}
			else
			{
				if(!j)j = b[i];
			}
		}
		if(T == 0)
		{
			for(int i = 1 ; i <= n ; i++)cerr << w(i);
			cerr << ": " << j << " " << lst << ' ' << nxt << ' ' << mm << "\nb:";
			for(int i = 1 ; i <= n ; i++)cerr << b[i] << " \n"[i == n];
			for(int i = 1 ; i <= n ; i++)cerr << a[b[i]] << " \n"[i == n];
			for(int i = 1 ; i <= n ; i++)cerr << p(b[i]) << " \n"[i == n];
		}
		if(j && lst)
		{
			int x = lst , y = nxt;
			if(T == 0)cerr << "  " << a[x] << " + " << a[y] << " " << a[j] << "\n";
			if(a[x] + a[y] < a[j])
			{
				ans++;
				if(T == 0)cerr << "  +1\n";
			}
		}
	}
	cout << (pw[n] - ans + MOD) % MOD << "\n";
	return 0;
}
int main()
{
	freopen("sale.in" , "r" , stdin);
	freopen("sale_bf.out" , "w" , stdout);
	Init(); cin >> cs >> T;
	while(T--)Solve();
	return 0;
}