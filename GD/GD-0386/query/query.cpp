#include <iostream>
#include <cstdio>
#include <cstring>
#include <stdlib.h>
#include <algorithm>
#include <vector>
#define int __int128
#define N 50005
using namespace std;
#define isdigit(ch) ('0' <= ch && ch <= '9')
template<typename T>
void read(T&x) {
	x = 0;
	int f = 1;
	char ch = getchar();
	for (;!isdigit(ch);ch = getchar()) f = (ch == '-' ? -f : f);
	for (;isdigit(ch);ch = getchar()) x = (x << 1) + (x << 3) + (ch ^ 48);
	x *= f;
}
template<typename T>
void write(T x) {
	if (x < 0) putchar('-'),x = -x;
	if (x > 9) write(x / 10);
	putchar(x % 10 + '0');
}
int mod = 1;
int n,q,a[N],ans[N],sum[N];
signed main(){
	freopen("query.in","r",stdin),freopen("query.out","w",stdout);
	for (int i = 1;i <= 64;i ++) mod = mod * 2;
//	cout << (int)LLONG_MAX * 2; 
	read(n);
	for (int i = 1;i <= n;i ++) read(a[i]),sum[i] = sum[i - 1] + a[i];
	read(q);
	for (int l,r;q --;) {
		read(l),read(r);
		for (int i = 1;i <= n;i ++) ans[i] = -1e18;
		for (int L = 1;L + l - 1 <= n;L ++) {
			for (int R = min(L + r - 1,n);R - L + 1 >= l;R --) {
				ans[R] = max(ans[R],sum[R] - sum[L - 1]);
			}
			for (int i = min(L + r - 1,n) - 1;i >= L;i --) ans[i] = max(ans[i],ans[i + 1]);
		}
		int res = 0;
		for (int i = 1;i <= n;i ++) res ^= (i * ans[i] % mod + mod) % mod;
		write(res);
		putchar('\n');
	}
	return 0;
}
