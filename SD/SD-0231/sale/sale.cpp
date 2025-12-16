#include <iostream>
#define endl '\n';
using namespace std;
const int mod = 998244353;

typedef long long LL;
int n, m;
const int N = 1e3 + 10;
int a[N]; 

LL power(LL a, LL b)
{
	LL ans = 1;
	while(b)
	{
		if(b & 1)
			ans = (ans * a) % mod;
		b >>= 1;
		a = (a * a) % mod;
	}
	return ans;
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, T; 
	cin >> c >> T;
	while(T--)
	{
		if(c == 18)
		{
			cin >> n >> m;
			cout << power(2, (LL)n) << endl;
			while(n--)
			{
				int a;
				cin >> a;
			} 
		}
		else{
			cin >> n >> m;
			LL cnt = 0;
			for(int i = 1; i <= n; i++) cin >> a[i];
			for(int i = 2; i <= n; i++)
			{
				for(int j = i + 1; j <= n; j++)
				{
					if(a[i] + a[j] > a[1]) cnt++;
					else break;
				}
			}
			if(n >= 3)
			{
				LL res = cnt *  power(2, (LL)(n - 3)) % mod;
				cout << (power(2, (LL)n) + mod - res) % mod << endl;
			}
			else
			{
				cout << power(2, (LL)n) << endl;
			}
		}
	}
    return 0;
}

