#include<bits/stdc++.h>
#define up(i, a, b) for(int i = (int)a; i <= (int)b; ++i)
#define mpr make_pair
#define x first
#define y second
#define int long long
#define pii pair<int, int>

using namespace std;

const int Mn = 1e4 + 5;
const int Mod = 998244353;

int fac[Mn], ks[Mn], pw2[Mn];
int C(int n, int m){
	return fac[n] * ks[m] % Mod * ks[n - m] % Mod;
}
int ksm(int a, int b){
	int res = 1;
	for(; b; b >>= 1, a = a * a % Mod) if(b & 1) res = res * a % Mod;
	return res;
}
int n, m;
int a[Mn];
pii b[Mn];

void work(){
	scanf("%lld%lld", &n, &m);
	up(i, 1, n){
		scanf("%lld", &a[i]);
		b[i] = mpr(a[i] * 2, i);
	}
	sort(b + 1, b + 1 + n);
	int ans = 0;
	up(i, 1, n){
		int x = lower_bound(b + 1, b + 1 + n, mpr(a[i], i)) - b.begin();
		int y = upper_bound(b + 1, b + 1 + n, mpr(a[i] * 2, i)) - b.begin();
		int A = n - y + 1;
		int B = y - x;
		up(j, 0, B){
			int aa = m - 2 - 2 * j;
			ans = (ans + pw2[x - 1] * pw2[aa] * C(A, aa) % Mod * C(B, j) % Mod) % Mod;
		}
	}
	printf("%lld\n", ans);
}

signed main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	pw2[0] = 1;
	up(i, 1, 1e4) pw2[i] = pw2[i - 1] * 2 % Mod;
	fac[0] = ks[0] = 1;
	up(i, 1, 1e4){
		fac[i] = fac[i - 1] * i % Mod;
		ks[i] = ksm(fac[i], Mod - 2);
	}
	int T; scanf("%*d%lld", &T);
	while(T--) work();
	
	return 0;
}
