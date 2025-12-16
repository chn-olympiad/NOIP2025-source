# include <bits/stdc++.h>
# define pb push_back
# define int long long
using namespace std;

const int N = 5005, mod = 998244353;

int c, T, n, m, arr[N], pw[N], fac[N], inv[N];

int ksm(int x, int p){
	int ret = 1;
	while (p){
		if (p & 1) ret = ret * x % mod;
		x = x * x % mod;
		p >>= 1;
	}
	return ret;
}

int C(int n, int m){
	if (n < 0 || m < 0 || n-m < 0) return 0; 
	return fac[n] * inv[m] % mod * inv[n-m] % mod;
}

int w[N], o[N], f[N*2];

void bl(){
	int ret = 0;
	for (int i = 0;i < (1 << n);i++){
		for (int j = 1;j <= n;j++) w[j] = ((i >> (j-1)) & 1) + 1, o[j] = j;
		sort (o+1, o+n+1, [](int a, int b){return arr[a]/w[a] != arr[b]/w[b] ? arr[a]/w[a] > arr[b]/w[b] : 
		arr[a] != arr[b] ? arr[a] > arr[b] : a < b;});
		int res = 0, gs = 0, ans = 0;
//		int e = 0;
//		if (w[1] == 2 && w[2] == 1 && w[3] == 2) e = 1;
//		else e = 0;
//		if (e){
//			for (int j = 1;j <= n;j++) printf("%lld ", arr[j]); puts("");
//			for (int j = 1;j <= n;j++) printf("%lld ", w[j]); puts("");
//			for (int j = 1;j <= n;j++) printf("%lld ", o[j]); puts("");
//		}
		for (int k = 0;k <= m;k++) f[k] = 0;
		f[0] = 0;
		int af = 0;
		for (int j = 1;j <= n;j++){
			for (int k = m;k >= w[j];k--){
				f[k] = max(f[k], f[k-w[j]] + arr[j]);
				af = max(af, f[k]);
			}
			if (gs+w[o[j]] > m) continue;
			gs += w[o[j]]; res += arr[o[j]];
		}
		
		if (res == af) ret++;
//		if (res != af && res >= ans){
//			for (int j = 1;j <= n;j++) printf("%lld ", arr[j]); puts("");
//			for (int j = 1;j <= n;j++) printf("%lld ", w[j]); puts("");
//			for (int j = 1;j <= n;j++) printf("%lld ", o[j]); puts("");
//			
//		}
//		ret = max(ret, max(res, ans));
	}
	printf("%lld\n", ret);
	return ;
//	exit(0);
}

void solve(){
	int ans = 0, lst = 0;
	scanf("%lld%lld", &n, &m);
	for (int i = 1;i <= n;i++) scanf("%lld", &arr[i]);
	sort (arr+1, arr+n+1, greater<int>());
	if (n <= 10){
		bl(); return ;
	}
	for (int i = 1;i <= n;i++){
//		if (arr[i] == arr[i-1]){
//			ans += lst;
//			continue;
//		}
		int id = 0; lst = 0;
		for (int j = 1;j <= i;j++){
			if (arr[i] > arr[j] / 2){
				id = j; break;
			}
		}
//		if (id == i) continue; 
		id--;
		int l = id, r = i-2+id, a = id, b = i-1-a;
		if (!(l <= m-2 && m-2 <= r)) continue;
//		for (int j = 1;j <= b;j++){
//			int M = m-2-a-(j-1);
////			if (M % 2 == 1) continue;
//			int cnt = 0;
//			for (int k = 0;k <= b-j;k++) if (a+j-1+k+2 <= m) cnt += C(a, m-2-k-(j-1)-a);
//			int p = 0, q = 0;
//			for (int k = i+1;k <= n;k++){
//				if (arr[j] > arr[i] + arr[k]) p++;
//				else q++;
//			}
//			(cnt *= p*pw[q]) %= mod;
//			(lst += cnt) %= mod;
//		}
		// fang qian
		for (int j = 0;j <= b;j++){
			for (int k = 0;k <= a;k++){
				int sy = m-a-j-k;
//				printf("%lld %lld %lld\n", k, sy, (b-j)*2+1);
				if (sy >= (b-j)*2 + 1 || sy <= 0) continue;
				if (sy % 2 == 0) (lst += C(a, k) * C(b, j) % mod) %= mod;
			}
//			printf("%lld %lld %lld %lld\n", i, j, ans, a);
		}
		(ans += lst) %= mod; 
	}
//	printf("%lld\n", ans);
	printf("%lld\n", (pw[n]-ans+mod) % mod);
}

signed main(){
	freopen("sale.in",  "r", stdin);
	freopen("sale.out", "w", stdout);
//	freopen("sj.txt", "r", stdin);
//	freopen("sale1.in", "r", stdin);
//	freopen("my.txt", "w", stdout);
	pw[0] = fac[0] = inv[0] = 1;
	for (int i = 1;i <= 5000;i++) pw[i] = pw[i-1] * 2 % mod;
	for (int i = 1;i <= 5000;i++) fac[i] = fac[i-1] * i % mod;
	for (int i = 1;i <= 5000;i++) inv[i] = inv[i-1] * ksm(i, mod-2) % mod;
	scanf("%lld%lld", &c, &T);
	while (T--) solve();
	return 0;
}

/*
0 1
4 4
8 5 4 4

0 1
4 4
9 6 5 4 

0 1
4 4
9 9 6 5

5 5
483903342 335678433 241951671 241951671 251607302
*/

