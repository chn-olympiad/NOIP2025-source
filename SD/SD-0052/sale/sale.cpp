#include <bits/stdc++.h>
using namespace std;
#define getc getchar
inline long long read(){
	char c = getc() , f = 1;
	while (c > '9' || c < '0'){
		if (c == '-')f = -1;
		c = getc();
	}
	long long p = 0;
	while (c >= '0' && c <= '9'){
		p = p * 10 + c - '0';
		c = getc();
	}
	return p * f;
}
const long long mod = 998244353;
inline long long qpow(long long n , int p = mod - 2){
	long long ans = 1;
	while (p){
		if (p & 1)ans = ans * n % mod;
		n = n * n % mod;
		p >>= 1;
	}
	return ans;
}
int n , m , a[5005] , __id , w[5005];
long long mxnum , pw[10005] , fac[10005] , inv[10005];
inline long long c(int n , int m){
	if (!m)return 1;
	if (m > n || n < 0 || m < 0)return 0;
	return fac[n] * inv[m] % mod * inv[n - m] % mod;
}
signed main(){
	freopen ("sale.in" , "r" , stdin);
	freopen ("sale.out" , "w" , stdout);
	__id = read();
	int ___ = read();
	fac[0] = pw[0] = 1;
	for (int i = 1;i <= 10000;++i){
		pw[i] = pw[i - 1] * 2 % mod;
		fac[i] = fac[i - 1] * i % mod;
	}
	inv[10000] = qpow(fac[10000]);
	for (int i = 9999;i >= 0;--i)inv[i] = inv[i + 1] * (i + 1) % mod;
	while (___--){
		n = read() , m = read();
		for (int i = 1;i <= n;++i)a[i] = read();
		long long ans = pw[n];
		if (m == 1){
			printf ("%lld\n" , ans);
			continue;
		}
		sort (a + 1 , a + n + 1);
		reverse (a + 1 , a + n + 1);
		for (int i = 1;i <= n;++i){
			long long sum = 1 , _ = n;
			for (int j = i - 1;j >= 1;--j){
				if (2 * a[i] <= a[j] || a[i] == a[j])continue;
				for (;_ > i;--_){
					if (a[_] + a[i] < a[j])sum += pw[n - _];
					else break;
				}
				sum %= mod;
				ans -= sum * c(i - 2 , m - j - 1) % mod;
			}
		}
		ans = (ans % mod + mod) % mod;
		printf ("%lld\n" , ans);
		
	}
	return 0;
}
/*
g++ sale.cpp -o sale -O2 -std=c++14 -Wall

!noip@Nov29,2025:dream

11:15
*/