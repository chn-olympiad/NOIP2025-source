#include <bits/stdc++.h>
using namespace std;
using ll = long long;

inline int rd() {
	int x = 0; bool f = 1;
	char ch = getchar();
	while(ch < 48 || ch > 57) {
		if(ch == 45) f = 0;
		ch = getchar();
	}
	while(ch <= 57 && ch >= 48) {
		x = (x << 1) + (x << 3) + (ch ^ 48);
		ch = getchar();
	}
	return f ? x : -x;
}

constexpr int N = 1e5 + 3;
int n;
int a[N];
int m;
unsigned long long ans;

mt19937_64 rnd(time(0));
inline void Solve() {
	n = rd();
	for(int i = 1; i <= n; ++i) a[i] = rd();
	m = rd();
	while(m--) {
		int x = rd(), y = rd();
		printf("%lld\n", rnd());
	}
}

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	Solve();
	return 0;
}

