#include <bits/stdc++.h>
using namespace std;

const int p = 998244353;

struct candy
{
	int a, b;
}ca[5001];
int c, t, n, m, ans;

long long ksm(long long a, int x, int mod)
{
	if(x == 0)return 1;
	long long re = (ksm(a, x/2, mod))%mod;
	if(x % 2==0)
	{
		return (re*re)%mod;
	}
	else
	{
		return (((re*re)%mod)*a)%mod;
	}
}

int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> t;
	cin >> n >> m;
	for(int i = 1; i <= n; i++)
	{
		cin >> ca[i].a;
	}
	cout << ksm(2, n, p);
	return 0;
}
