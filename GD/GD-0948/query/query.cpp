#include <bits/stdc++.h>
#define F(i, l, r) for (int i = l; i <= r; i ++)
#define G(i, r, l) for (int i = r; i >= l; i --)
using namespace std;
typedef long long LL;
typedef unsigned long long ull;

template <typename T>
void Fmin(T &x, T y) { x = x < y ? x : y; }
template <typename T>
void Fmax(T &x, T y) { x = x > y ? x : y; }

LL read() {
  LL x = 0, p = 0;
  char c = getchar();
  while (c < '0' || c > '9')
  	p ^= (c == '-'), c = getchar();
  while (c >= '0' && c <= '9')
  	x = x * 10 + c - '0', c = getchar();
  return (p ? -x : x);
}

const int N = 5e4 + 7, MOD = 998244353;

LL n, q, a[N], ans[N], sum[N], val[N], dq[N], fr, ba;

int main() {
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  n = read();
  F(i, 1, n) a[i] = read(), sum[i] = sum[i - 1] + a[i];
  q = read();
  for (int i = 1, L, R; i <= q; i ++) {
  	L = read(), R = read();
  	memset(ans, ~0x3f, sizeof ans); 
  	for (int len = L; len <= R; len ++) {
  	  fr = 1, ba = 0;
  	  F(j, len, n) val[j] = sum[j] - sum[j - len];
  	  F(j, 1, n) {
  	  	if (fr <= ba && dq[fr] == j - 1) fr ++;	
  	  	int p = j + len - 1;
  	  	if (p <= n) {
  	  	  while (fr <= ba && val[dq[ba]] < val[p]) ba --;
  	  	  dq[++ ba] = p;
		}
		if (fr <= ba) Fmax(ans[j], val[dq[fr]]);
	  }
	}
	ull res = 0;
	F(j, 1, n) res ^= (ull) j * ans[j];
	cout << res << '\n';
  }
  return 0;
}
 
