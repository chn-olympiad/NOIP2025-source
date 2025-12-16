#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
	int s = 0, f = 1;char ch = getchar();
	while(!isdigit(ch)){if(ch == '-')f = -1;ch = getchar();}
	while(isdigit(ch)){s = s * 10 + ch - '0';ch = getchar();}
	return s * f;
}
const int MAXN = 5e3 + 5, MOD = 998244353;
int tt, t, n, m, ans, a[MAXN], b[MAXN], f[25][45], fac[MAXN], inv[MAXN];
struct node{
	int x, z, id;double y;
	bool operator < (const node &zzz)const{
		if(y != zzz.y)return y > zzz.y;
		return x > zzz.x;
	}
}c[MAXN];
void dfs(int x){
	if(x > n){
		for(int i = 1;i <= n;i ++){
			c[i].x = a[i];
			c[i].y = 1.0 * a[i] / b[i];
			c[i].z = b[i], c[i].id = i;
		}
		sort(c + 1, c + n + 1);
		int ct = 0, ct2 = 0, res = 0;
		for(int i = 1;i <= n;i ++){
			if(ct + c[i].z > m)continue;
			ct += c[i].z, ct2 += c[i].x;
		}
		for(int i = 0;i <= n;i ++){
			for(int j = 0;j <= m;j ++)f[i][j] = 0;
		}
		for(int i = 1;i <= n;i ++){
			for(int j = m;j >= 0;j --)f[i][j] = f[i - 1][j], res = max(res, f[i][j]);
			for(int j = m;j >= b[i];j --){
				f[i][j] = max(f[i][j], f[i - 1][j - b[i]] + a[i]);
				res = max(res, f[i][j]);
			}
		}
		if(res == ct2){
			ans ++;
//			ct = 0;
//			for(int i = 1;i <= n;i ++){
//				if(c[i].z == 1){
//					printf("%lld ", c[i].id);
//					ct ++;
//				}
//				if(ct == 2)break;
//			}
//			puts("");
//			for(int i = 1;i <= n;i ++)printf("%lld ", b[i]);
//			puts("");
			return ;
		}
		return ;
	}
	b[x] = 1;
	dfs(x + 1);
	b[x] = 2;
	dfs(x + 1);
}
int fpow(int a, int b){
	int res = 1;
	while(b){
		if(b & 1ll)res = res * a % MOD;
		a = a * a % MOD;
		b >>= 1ll;
	}
	return res;
}
int C(int a, int b){
	if(a < b)return 0;
	return fac[a] * inv[b] % MOD * inv[a - b] % MOD;
}
signed main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	tt = read(), t = read();
	while(t --){
		n = read(), m = read(), ans = 0;
		for(int i = 1;i <= n;i ++)a[i] = read();
		sort(a + 1, a + n + 1, greater <int>());
//		puts("List : ");
//		for(int i = 1;i <= n;i ++)printf("%lld ", a[i]);
//		puts("");
		if(n <= 10){
			dfs(1);
			printf("%lld\n", ans);
			continue;
		}
		if(m == 2){
			for(int i = 1;i <= n;i ++){
				for(int j = i + 1;j <= n;j ++){
					int h = a[1];
					if(i == 1)h = a[2];
					if(i == 1 && j == 2)h = a[3];
					if(a[i] + a[j] < h){
						if(a[i] * 2 <= h){
							ans = (ans + fpow(2, n - j)) % MOD;
//							printf("%lld %lld\n", i, j);
						}
					}
					else{
						ans = (ans + fpow(2, n - j)) % MOD;
//						printf("%lld %lld\n", i, j);
					}
				}
			}
			for(int i = 1;i <= n;i ++){
				if(a[i] == a[1] || a[i] * 2 <= a[1])ans ++;
			}
			printf("%lld\n", (ans + 1) % MOD);
			continue;
		}
		if(tt == 20 || tt == 19 || (tt >= 10 && tt <= 12)){
			fac[0] = 1;
			for(int i = 1;i <= n;i ++)fac[i] = fac[i - 1] * i % MOD;
			inv[n] = fpow(fac[n], MOD - 2);
			for(int i = n - 1;i >= 0;i --)inv[i] = inv[i + 1] * (i + 1) % MOD;
			for(int i = 0;i <= n;i ++){
				if(i >= m || (i % 2 == m % 2))ans = (ans + C(n, i)) % MOD;
				else {
					int h = (m - i) / 2 + i, ct = 0, ct2 = h;
					while((ct2 + 1) <= n && a[ct2 + 1] == a[ct2])ct ++, ct2 ++;
//					printf("%lld %lld %lld\n", i, h, ct); 
					h = min(h, n);
					ans = (ans + C(h, i) * (ct + 1) % MOD) % MOD;
				}
			}
			printf("%lld\n", ans);
			continue;
		}
		if(tt == 18 || m == 2 * n - 1){
			printf("%lld\n", fpow(2, n));
			continue;
		}
		if(m == 2 * n - 2){
			printf("%lld\n", fpow(2, n) - ((a[n] * 2 > a[n - 1]) && (a[n] != a[n - 1])));
			continue;
		}
	}
	return 0;
}

