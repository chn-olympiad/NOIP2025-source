//mouse_boy nopi2025 sale
#include<bits/stdc++.h>
#define ll long long

using namespace std;

ifstream fin("sale.in");
ofstream fout("sale.out");

const int kMaxN = 5e3 + 5, mod = 998244353;
ll T;
ll a[kMaxN], n, m;

ll fac[kMaxN], inv[kMaxN];

ll qpow(ll x, ll y, ll sum = 1) {
	for(; y; (y & 1) && (sum = sum * x % mod), x = x * x % mod, (y >>= 1));
	return sum;
}

ll C(ll m, ll n) {
	if(n < m) {
		return 0;
	}
	return fac[n] * inv[m] % mod * inv[n - m] % mod;
}

void bin(ll n) {
	fac[0] = 1;
	for(int i = 1; i <= n; i++) {
		fac[i] = fac[i - 1] * i % mod;
	}
	inv[n] = qpow(fac[n], mod - 2);
	for(int i = n; i >= 1; i--) {
		fac[i - 1] = fac[i] * i;
	}
}

int main() {
	ios::sync_with_stdio(0), fin .tie(0);	
	for(fin >> T >> T; T; T--) {
		fin >> n >> m;
		fout << qpow(2, n) << '\n';
	}
	return 0;
}
/*
cd /home/noilinux/HN-0452/sale/ && g++ sale.cpp -o sale -O2 -Wall && time ./sale && size ./sale && diff sale.out ans.out -Bb
*/