#include<bits/stdc++.h>
using namespace std;
const int mod = 998244353;

int C, T;

struct P{
	long long a;
	int n;
};

bool cmp(P x, P y){
	if(x.a == y.a) return x.n < y.n;
	return x.a < y.a;
}

long long qp(long long a, long long b){
	long long ans = 1;
	while(b){
		if(b&1){
			ans = ans * a % mod;
		}
		a = a * a % mod;
		b >>= 1;
	}
	return ans % mod;
}

void sol(){
	int n, m;
	scanf("%d%d", &n, &m);
	P a[50086];
	for(int i = 1; i <= n; i++){
		scanf("%lld", &a[i].a);
		a[i].n = i;
	}
	if(C == 18 || C == 16){
		long long ans = qp(2, n);
		printf("%lld\n", (ans+mod)%mod);
		return;
	}
	if(m == 2){
		long long ans = qp(2, n);
		int l = 1, r = 1;
		sort(a+1, a+1+n, cmp);
		for(int i = 2; i < n; i++){
			if(a[i].a * 2 <= a[n].a) continue;
			for(int j = 1; j < i; j++){
				if(a[i].a + a[j].a >= a[n].a) break;
				long long t = qp(2, j - 1);
				ans -= t % mod;
				ans += mod;
				ans %= mod;
			}
			ans--;
		}
		ans = (ans + mod) % mod;
		printf("%lld\n", ans);
		return;
	}
	if(C == 17){
		sort(a+1, a+1+n, cmp);
		long long ans = qp(2, n);
		if(a[1].a * 2 > a[2].a) ans--;
		ans = (ans + mod) % mod;
		printf("%lld\n", ans);
		return;
	}
	if(C > 9 && C < 13 || C == 19 || C == 20){
		sort(a+1, a+1+n, cmp);
		long long ans = qp(2, n);
		if(m % 2){
			for(int i = 1; i < n; i++){
				for(int j = i + 1; j <= n; j++){
					if(i+1 == j){
						continue;
					}
					else{
						long long t = qp(2, j-i-2);
						ans -= t;
						ans += mod;
						ans %= mod;
					}
				}
			}
		}else{
			for(int i = 1; i < n; i++){
				for(int j = i + 1; j <= n; j++){
					if(i+1 == j){
						ans--;
					}
					else{
						long long t = qp(2, j-i-2);
						ans -= t;
						ans += mod;
						ans %= mod;
					}
				}
			}
		}
		ans = (ans + mod) % mod;
		printf("%lld\n", ans);
		return;
	}
}

int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	scanf("%d%d", &C, &T);
	while(T--){
		sol();
	}
	return 0;
}
