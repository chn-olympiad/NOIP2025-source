#include <iostream>

#define ll long long

using namespace std;

const int Maxn = 8004;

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
void Write(ll x) {
	if (x < 0) {
		putchar('-');
		x =-x;
	}
	if (x > 9)
		Write(x / 10);
	putchar(x % 10 + 48);
}

int n, m, p[Maxn];

void Solve() {
	n = Read(), m = Read();
	for (int i = 1; i <= n; ++ i)
		p[i] = Read();

	Write((ll)(n + 1) * n >> 1), putchar('\n');
}

int T;

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);

	T = Read();
	while (T --)
		Solve();

	return 0;
}

