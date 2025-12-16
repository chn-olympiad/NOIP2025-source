#include<bits/stdc++.h>
#define N 5010
#define M 10010
#define mod 998244353
#define Inf DBL_MAX
using namespace std;
int n, m;
int a[N], b[N], v[N];
long long f[N][3][M];
long long dp(int i, int p, int cnt, double limit){
	if(i == n){
		return v[i];
	}
	long long res = 0;
	if(p <= cnt){
		for(int q = 1; q <= 2; q++){
			double ap = (double)a[i] / (double)p, aq = (double)a[i + 1] / (double)q;
			if(limit >= aq && ap >= aq){
				f[i + 1][q][cnt - p] = dp(i + 1, q, cnt - p, min(limit, min(ap, aq)));
				res = (res + f[i + 1][q][cnt - p]) % mod;
			}
		}
	}
	else{
		for(int q = 1; q <= 2; q++){
			f[i + 1][q][cnt] = dp(i + 1, q, cnt, limit);
			res = (res + f[i + 1][q][cnt]) % mod;
		}
	}
	res = (res * (1 << (v[i] - 1))) % mod;
	return res;
}
void discrete(){
	memset(a, 0, sizeof(a));
	memset(v, 0, sizeof(v));
	sort(b + 1, b + n + 1);
	int cnt = 0;
	for(int i = 1, j = 0; i <= n; i++){
		if(i == 1 || b[i - 1] < b[i]){
			a[++cnt] = b[i];
			v[cnt] = 1;
		}
		else v[cnt]++;
	}
	n = cnt;
	reverse(a + 1, a + cnt + 1);
	reverse(v + 1, v + cnt + 1); 
}
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, t;
	scanf("%d%d", &c, &t);
	while(t--){
		scanf("%d%d", &n, &m);
		memset(f, 0, sizeof(f));
		for(int i = 1; i <= n; i++) scanf("%d", &b[i]);
		discrete();
		printf("%lld\n", (dp(1, 1, m, Inf) + dp(1, 2, m, Inf)) % mod);
	}
	return 0;
}

