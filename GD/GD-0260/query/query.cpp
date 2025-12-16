#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using ull = unsigned long long;
const int N = 5e4+3;
const int M = 1024+3;
const ll INF = 0x3f3f3f3f3f3f3f3f;

int n, a[N], m, l[M], r[M], L, R, fl=1;
ll s[N], c[43][N], d[3003][3003];

inline int rd() {
	int x=0, f=1; char c=getchar();
	while(c<'0' || c>'9') {
		if(c == '-') f=-1;
		c = getchar();
	}
	while(c>='0' && c<='9') {
		x = x*10+c-48;
		c = getchar();
	}
	return x*f;
}
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);

	L=n=rd();
	for(int i=1; i <= n; ++i) a[i]=rd();
	m=rd();
	for(int i=1; i <= m; ++i) l[i]=rd(), r[i]=rd();
	for(int i=1; i <= m; ++i) L = l[i]<L ? l[i]:L;
	for(int i=1; i <= m; ++i) R = r[i]>R ? r[i]:R;
	for(int i=1; i <= n; ++i) s[i] = s[i-1]+a[i];
	for(int i=1; i <= m; ++i) fl &= l[i]==r[i];
	if(n <= 3000)
	{
		memset(d, -0x3f, sizeof(d));
		for(int k=L; k <= R; ++k) {
			for(int p=1; p <= n; ++p) {
				for(int i=max(1, p-k+1); i<=p && i+k-1 <= n; ++i) {
					int j = i+k-1;
					d[k][p] = max(d[k][p], s[j]-s[i-1]);
				}
			}
		}
		for(int q=1; q <= m; ++q) {
			ull ans = 0;
			for(int i=1; i <= n; ++i) {
				ll res = -INF;
				for(int j=l[q]; j <= r[q]; ++j) res = max(res, d[j][i]);
				ans ^= 1llu * res * i;
			}
			printf("%llu\n", ans);
		}
	}
	else if(R-L <= 40)
	{
		memset(c, -0x3f, sizeof(c));
		for(int k=L; k <= R; ++k) {
			for(int p=1; p <= n; ++p) {
				for(int i=max(1, p-k+1); i<=p && i+k-1 <= n; ++i) {
					int j = i+k-1;
					c[k][p] = max(c[k][p], s[j]-s[i-1]);
				}
			}
		}
		for(int q=1; q <= m; ++q) {
			ull ans = 0;
			for(int i=1; i <= n; ++i) {
				ll res = -INF;
				for(int j=l[q]; j <= r[q]; ++j) res = max(res, c[j][i]);
				ans ^= 1llu * res * i;
			}
			printf("%llu\n", ans);
		}
	}
	else if(fl)
	{

	}
	return 0;
}

