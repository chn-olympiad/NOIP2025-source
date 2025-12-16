#include <bits/stdc++.h>
using namespace std;
using ll = long long;

template<typename T>
void read(T& x) {
	x = 0; char c;
	while(!isdigit(c = getchar()));
	do
	x = x * 10 + (c ^ 48);
	while(isdigit(c = getchar()));
}
template<typename T>
void write(T x, bool f = true) {
	x ? write(x / 10, false), putchar(x % 10 + 48) : f ? putchar(48) : 0;
}

int N;
ll M, x, y;
ll p1[100005], p2 = 0x7fffffffffffffff;

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	read(N), read(M);
	for(int i = 1; i <= N; i ++) {
		read(x), read(y);
		p1[i] = x, p2 = min(p2, x + y);
	}
	sort(p1 + 1, p1 + N + 1);
	ll rem = M, ans = M / p2 * 2;
	for(int i = 1; i <= N; i ++) {
		rem -= p1[i];
		if(rem < 0)
			break;
		ans = max(ans, i + rem / p2 * 2);
	}
	write(ans), putchar(10);
	return 0;
}
