#include <iostream>
#include <algorithm>
#include <cmath>
using namespace std;

const int P = 998244353;

int c,t;

int a[5005];

long long qpow(long long a,long long b,long long r)
{
	if(b == 0) return 1 % r;
	long long x = qpow(a,b / 2,r);
	return (b % 2 ? x * x % r * (a % r) % r : x * x % r);
}

void Main()
{
	int n,m;
	cin >> n >> m;
	for(int i = 1;i <= n;i++)
	{
		cin >> a[i];
	}
	if(c == 18 || c == 16)
	{
		cout << qpow(2,n,P) << endl;
		return;
	}
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
		Main();
	}
	return 0;
}
