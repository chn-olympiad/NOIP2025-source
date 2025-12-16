#include<iostream>
#include<cstdio>
using namespace std;
#define MAXN 50005
#define INF 0x3f3f3f3f3f3f3f3f

long long read() {
	long long x = 0, f = 1;
	char c = getchar();
	while(c > 57 || c < 48) { if(c == 45) f = -1; c = getchar(); }
	while(c >= 48 && c <= 57) { x = (x << 1) + (x << 3) + (c - 48); c = getchar(); }
	return x * f;
}

long long n, a[MAXN], pre[MAXN], q, L, R;

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	
	n = read();
	for(int i = 1; i <= n; i ++) 
		a[i] = read(), pre[i] = pre[i - 1] + a[i];
	q = read();
	while(q --) {
		L = read(), R = read();
		unsigned long long ans = 0;
		for(int i = 1; i <= n; i ++) {
			long long res = -INF;
			for(int len = L; len <= R; len ++)
				for(int l = max(1, i - len + 1); l <= i && l + len - 1 <= n; l ++) {
					long long r = l + len - 1;
					res = max(res, pre[r] - pre[l - 1]);
				}
			unsigned long long tp = 1ull * i * res;
			ans ^= tp;
		}
		cout << ans << "\n";
	}
	return 0;
}

/*
4
2 4 -5 1
3
1 2
3 4
1 4

11:34 Accept 1 5pts
11:52 I find a solution about A, but I think problem B is more important, 
so I decited to finish problem B first.
*/
