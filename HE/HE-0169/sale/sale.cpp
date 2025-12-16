#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int mod = 998244353;
int orig[5001];

ll qpow(ll a, ll b)
{
	ll ret = 1;
	while (b)
	{
		if (b & 1)
		{
			b--;
			ret *= a;
		}
		else
		{
			b >>= 1;
			a *= a;
		}
	}
	return ret;
}

int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, t;
	scanf("%d%d", &c, &t);
	while (t--)
	{
		int n, m;
		scanf("%d%d", &n, &m);
		for (int i = 0; i < n; i++)
			scanf("%d", &orig[i]);
		printf("%lld\n", qpow(2, n));
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
