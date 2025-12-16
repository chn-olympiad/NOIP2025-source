#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int N = 5 * 1e4 + 5;

__int128 MOD = 1;
__int128 n, q, a[N], sum[N];

inline __int128 Read() {
	__int128 sum = 0, fl = 1;
	char ch = getchar();
	for (; !isdigit(ch); ch = getchar())
	if (ch == '-') fl = -1;
	for (; isdigit(ch); ch = getchar()) sum = sum * 10 + (ll)(ch - '0');
	return sum * fl;
}

inline void Write(__int128 x) {
	static int sta[35];
	int top = 0;
	if (x < 0) putchar('-'), x = -x;
	do {
		sta[top++] = x % 10, x /= 10;
	} while (x);
	while (top) putchar(sta[--top] + '0');
}

__int128 qpow(__int128 a, __int128 b) {
	__int128 ans = 1;
	while (b) {
		if (b & 1) {
			ans = a * a % MOD;
		} a = a * a % MOD;
		b >>= 1;
	} return ans;
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);

	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	
	for (int i = 1; i <= 64; i++) MOD *= 2;
	
	n = Read();
	for (__int128 i = 1; i <= n; i++) {
		a[i] = Read();
		sum[i] = sum[i - 1] + a[i];
	}
	q = Read();
	while (q--) {
		__int128 l = Read(), r = Read();
		__int128 ans = 0;
		for (__int128 k = 1; k <= n; k++) {
			__int128 ki = -1e12;
			for (__int128 i = l; i <= r; i++) {
				for (__int128 j = max((__int128)0, k - i + 1); j <= min(n, k + i - 1); j++) {
					ki = max(ki, sum[j + i - 1] - sum[j - 1]);
				}
			}
			ki *= k;
			ans = ans ^ ((ki + MOD) % MOD);
		}
		Write(ans);
		puts("");
	}
	
	return 0;
}

// 12:14 5pts (maybe, I guess it will be Wrong Answer) 
