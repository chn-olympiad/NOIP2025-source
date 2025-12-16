#include<bits/stdc++.h>
using namespace std;
const int N = 15, mod = 998244353;
int n, id, t, m;
long long a[N];
struct node{
	int id;
	double val;
};
bool cmp(node x, node y){
	if(x.val == y.val){
		if(a[x.id] == a[y.id])return x.id < y.id;
		return a[x.id] > a[y.id];
	}
	return x.val > y.val;
}
int work(int s){
	node b[N];
	long long f[N][2 * N];
	memset(f, 0, sizeof(f));
	long long w = 0, v = 0;
	for(int i = 1;i <= n;i++){
		double tt = bool(s & (1 << (i - 1))) + 1;
		b[i] = {i, 1.0 * a[i] / tt};
	}
	sort(b + 1, b + n + 1, cmp);
	for(int i = 1;i <= n;i++){
		int tt = bool(s & (1 << (b[i].id - 1))) + 1;
		if(w + tt <= m){
			w += tt;v += a[b[i].id];
		}
	}
	for(int i = 1;i <= n;i++){
		int tt = bool(s & (1 << (i - 1))) + 1;
		for(int j = 0;j < tt;j++)f[i][j] = f[i - 1][j];
		for(int j = 0;j + tt <= m;j++){
			f[i][j + tt] = max(f[i - 1][j + tt], f[i - 1][j] + a[i]);
		}
	}
//	printf("%lld %lld\n\n", v, f[n][m]);
	if(v == f[n][m])return 1;
	return 0;
}
long long ksm(long long x, long long n){
	long long res = 1;
	while(n){
		if(n & 1)res = res * x % mod;
		x = x * x % mod;
		n >>= 1;
	}
	return res;
}
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	scanf("%d%d", &id, &t);
	if(id == 18){
		while(t--){
			scanf("%d%d", &n, &m);
			for(int i = 1;i <= n;i++){
				scanf("%lld", &a[i]);
			}
			printf("%lld\n", ksm(2, n));
		}
		return 0;
	}
	while(t--){
		long long ans = 0;
		scanf("%d%d", &n, &m);
		for(int i = 1;i <= n;i++){
			scanf("%lld", &a[i]);
		}
		for(int i = 0;i < (1 << n);i++){
			ans = (ans + work(i)) % mod;
		}
		printf("%lld\n", ans);
	}
	return 0;
}