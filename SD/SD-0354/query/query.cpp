#include <iostream>
#include <cstdio>
#include <vector>

#define ll long long

using namespace std;

const int Maxn = 5e4 + 4;
const int B = 1e5;

ll Read() {
	ll ct = 0, lve = 1;
	char ch = getchar();

	while (ch < '0' || ch > '9') {
		if (ch == '-')
			lve = -lve;
		ch = getchar();
	}
	while (ch >= '0' && ch <= '9') {
		ct = (ct << 3) + (ct << 1) + (ch ^ 48);
		ch = getchar();
	}

	return ct * lve;
}
void Write(__int128 x) {
	if (x < 0) {
		putchar('-');
		x =-x;
	}
	if (x > 9)
		Write(x / 10);
	putchar(x % 10 + 48);
}

bool vis[B << 2];
vector <int> v;
int n, a[Maxn], q, l, r;
ll pre[Maxn], f[B << 1];
__int128 res, mod;

void Work() {
	res = 0;
	for (int i = 0; i < (int)v.size(); ++ i)
		f[v[i] + B] = -5e9;

	for (int len = l - 1; len <= r - 1; ++ len)
		for (int i = 1; i <= n - len; ++ i) {
			ll d = pre[i + len] - pre[i - 1];
			for (int j = i; j <= i + len; ++ j)
				f[a[j] + B] = max(f[a[j] + B], d);
		}

	res = (__int128)(v[0] * f[v[0] + B] % mod + mod) % mod;
	for (int i = 1; i < (int)v.size(); ++ i)
		res = (res ^ (__int128)((v[i] * f[v[i] + B] % mod + mod) % mod)) % mod;

	Write(res), putchar('\n');
}

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);

	mod = (__int128)1 << 64;
	n = Read();
	for (int i = 1; i <= n; ++ i) {
		a[i] = Read();
		pre[i] = pre[i - 1] + a[i];
		if (!vis[a[i] + B])
			v.push_back(a[i]), vis[a[i] + B] = true;
	}
	q = Read();
	while (q --) {
		l = Read(), r = Read();
		Work();
	}

	return 0;
}

