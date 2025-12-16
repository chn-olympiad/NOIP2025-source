#include <bits/stdc++.h>
using namespace std;

const int MXN = 5e4 + 1;
const int MXQ = 1025;
const long long INF = 0x3f3f3f3f3f3f3f3f;

int n, a[MXN], q, l[MXQ], r[MXQ];
long long sum[MXN], ns[MXQ][MXN];
bool vis[MXN];
int tp;
struct node{
	int l, r;
	long long x;
}s[MXN];
long long res[MXN];
struct DSU{
	int f[MXN + 1];

	void clear(){
		int i;
		for(i = 1;i <= n + 1;++i) f[i] = i;
	}

	int fnd(int x){
		return x != f[x] ? f[x] = fnd(f[x]) : x;
	}
}dsu;

int read(){
	int x = 0, f = 1;
	char c = getchar();
	for(;c < '0' || c > '9';c = getchar())
		if(c == '-') f = -f;
	for(;c >= '0' && c <= '9';c = getchar()) x = (x << 1) + (x << 3) + (c ^ 48);
	return x * f;
}

bool cmp(node x, node y){
	return x.x > y.x;
}

int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	int i, j, k;
	n = read();
	for(i = 1;i <= n;++i) a[i] = read();
	for(i = 1;i <= n;++i) sum[i] = sum[i - 1] + a[i];
	q = read();
	for(i = 1;i <= q;++i){
		l[i] = read();
		r[i] = read();
		for(j = l[i];j <= r[i];++j) vis[j] = 1;
		for(j = 1;j <= n;++j) ns[i][j] = -INF;
	}
	for(i = 1;i <= n;++i){
		if(!vis[i]) continue;
		tp = 0;
		for(j = 1;j + i - 1 <= n;++j) s[++tp] = {j, j + i - 1, sum[j + i - 1] - sum[j - 1]};
		sort(s + 1, s + tp + 1, cmp);
		for(j = 1;j <= n;++j) res[j] = -INF;
		dsu.clear();
		for(j = 1;j <= tp;++j)
			for(k = dsu.fnd(s[j].l);k <= s[j].r;k = dsu.fnd(k)){
				res[k] = s[j].x;
				dsu.f[k] = k + 1;
			}
		for(j = 1;j <= q;++j){
			if(i < l[j] || i > r[j]) continue;
			for(k = 1;k <= n;++k) ns[j][k] = max(ns[j][k], res[k]);
		}
	}
	for(i = 1;i <= q;++i){
		unsigned long long res = 0;
		for(j = 1;j <= n;++j) res ^= (unsigned long long)(ns[i][j] * j);
		printf("%llu\n", res);
	}
	return 0;
}
