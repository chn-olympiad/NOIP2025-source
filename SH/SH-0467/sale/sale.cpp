#include <bits/stdc++.h>
#define ll long long
#define N 5005

using namespace std;

inline ll read() {
	ll x = 0, t = getchar();
	while (t < '0' || '9' < t) t = getchar();
	while ('0' <= t && t <= '9') x = x * 10 + t - '0', t = getchar();
	return x;
}

int c, t;
ll n, m, a[N];
int main() {
	c = read(), t = read();
	while (t --) {
		n = read(), m = read();
		for (int i = 1; i <= n; ++i) {
			a[i] = read();
		}
		
	}
	return 0;
}
