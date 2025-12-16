#include <iostream>
#include <algorithm>
#include <cstdio>
using namespace std;
int c, t, n, m;
const int p = 998244353;
const int N = 1e4+10;
typedef long long ll;
int a[N];
int reverses[N];
ll ans;

bool cmp(int a, int b){
	return a>b;
}

ll qpow(int n, int s)
{
	ll res = 1, temp = n;
	while(s)
	{
		if(s & 1){
			res = res * temp % p;
		}
		s = s >> 1;
		temp = temp * temp % p;
	}
	return res;
}

int reverse(int pi, int n)
{
	int an = 0, bn = 1;
	while(n != 1)
	{
		int temp = pi/n;
		int c = n, d = bn;
		n = pi - temp * n;
		pi = c;
		bn = an - bn * temp;
		an = d;
	}
	return (bn%p + p) % p;
}

ll choice(int n, int m)
{
	ll res = 1;
	for(int i=0; i<=m-1; i++) res = res * (n-i) % p;
	for(int i=1; i<=m; i++){
		res = res * reverses[i] % p;
	}
	return res;
}

int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
//	for(int i=1; i<=1e4; i++){
//		reverses[i] = reverse(p, i);
//	}
	scanf("%d %d", &c, &t);
//	cout << choice(10, 5);
	while(t--)
	{
		scanf("%d %d", &n, &m);
		for(int i=1; i<=n; i++){
			scanf("%d", &a[i]);
		}
		sort(a+1, a+1+n,cmp);
//		ans = qpow(2, n) - choice(n, m-1);
		ans = qpow(2, n);
		ans = (ans % p + p) % p;
//		if(a[m-1] != a[m]) ans ++;
		printf("%lld\n", ans);
	}
	return 0;
}
