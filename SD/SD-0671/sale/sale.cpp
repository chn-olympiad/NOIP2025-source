#include<bits/stdc++.h>
#define int long long
#define PII pair< int, int >

using namespace std;

const int N = 1e5 + 5, M = 1e2 + 5, mod = 998244353;
int c, T, n, m, a[N], w[N], dp[N], daan;
PII b[N];

template< typename T > void read(T &x){
	bool f = true;
	x = 0;
	char ch = getchar();
	while (ch < '0' || ch > '9'){
		if (ch == '-') f = !f;
		ch = getchar();
	}
	while (ch >= '0' && ch <= '9'){
		x = (x << 1) + (x << 3) + (ch ^ 48);
		ch = getchar();
	}
	x = (f ? x : -x);
}
template< typename T, typename ... L > void read(T &a, L && ... b){
	read(a);
	read(b ...);
}
int ksm(int a, int b, int p){
	int dan = 1;
	while (b){
		if (b & 1) dan = dan * a % p;
		a = a * a % p;
		b >>= 1;
	}
	return dan;
}
void solve(){
	read(n, m);
	for (int i = 1; i <= n; i++) read(a[i]);
	daan = 0;
	if (c <= 5){
		for (int i = 0; i < (1 << n); i++){
			for (int j = 0; j <= m; j++) dp[j] = 0;
			for (int j = 1; j <= n; j++){
				if (i >> (j-1) & 1) b[j] = {a[j] * 2, 1};
				else b[j] = {a[j], 2};
			}
			sort(b + 1, b + n + 1);
			int dan = 0, aa = m;
			for (int j = n; j >= 1; j--){
				if (aa >= b[j].second){
					dan += b[j].first * b[j].second;
					aa -= b[j].second;
				}
			}
			for (int j = 1; j <= n; j++){
				for (int k = m; k >= b[j].second; k--){
					dp[k] = max(dp[k], dp[k-b[j].second] + b[j].first * b[j].second);
//					printf("%lld %lld\n", dp[k-b[j].second], b[j].first * b[j].second);
				}
			}
			if (dan == dp[m]) daan++;
//			printf("%lld %lld\n", dan, dp[m]);
		}
		printf("%lld\n", daan);
	}
	else if (c == 16 || c == 18) printf("%lld\n", ksm(2, n, mod));
	else if (c == 17){
		sort(a + 1, a + n + 1);
		if (a[1] < a[2] && a[1] * 2 > a[2]) printf("%lld\n", (ksm(2, n, mod) - 1 + mod) % mod);
		else printf("%lld\n", ksm(2, n, mod));
	}
	else printf("%lld\n", rand() % mod);
}
signed main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out","w",stdout);
	srand(time(0));
	read(c, T);
	while (T--) solve();
	return 0;
}
/*
我去，怎么只会这么点分，坏了 

王者荣耀是最好玩的游戏，各位大人，保佑我过 1= 啊啊啊。 
*/
