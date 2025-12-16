#include <bits/stdc++.h>
using namespace std;
const int mod = 998244353;
long long qp(long long a, int b){
	long long res = 1;
	while(b){
		if(b % 2) res = res * a % mod;
		a = a * a % mod;
		b /= 2;
	}
	return res;
} 

int n, m, a[5005];
long long suf[5005];
long long jie[10005], inv[10005], pw[10005];

bool cmp(int x, int y){
	return x > y;
}

int find_pos(int val){
	int l = 1, r = n, ans = n + 1;
	while(l <= r){
		int mid = (l + r) >> 1;
		if(a[mid] * 2 <= val){
			ans = mid;
			r = mid - 1;
		} else {
			l = mid + 1;
		}
	}
	return ans;
}

long long get_res(int N, int M){
	if(N < 0 || M < 0 || N < M) return 0;
	return jie[N] * inv[M] % mod * inv[N - M] % mod;
}
void solve(){
	cin >> n >> m;
	for(int i = 1; i <= n; i++) cin >> a[i];
	sort(a + 1, a + n + 1, cmp);
	a[n + 1] = 0;
	suf[n + 2] = 0; suf[n + 1] = 1;
	for(int i = n; i >= 1; i--) suf[i] = (suf[i + 1] + pw[n - i]) % mod;
	
	long long ans = 0;
	for(int i = 1; i <= n; i++){
		int pos = find_pos(a[i]) - 1;
		int p = 1;
		for(int j = pos; j > i; j--){
			while(p <= n + 1 && a[p] + a[j] >= a[i]) p++;
			(ans += get_res(j - 2, m - (i - 1 + 1) - 1) * suf[p]) %= mod;
		}
	}
	cout << (qp(2, n) - ans + mod) % mod << "\n";
}
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	jie[0] = 1;
	for(int i = 1; i <= 10000; i++) jie[i] = jie[i - 1] * i % mod;
	inv[10000] = qp(jie[10000], mod - 2);
	for(int i = 9999; i >= 0; i--) inv[i] = inv[i + 1] * (i + 1) % mod;
	pw[0] = 1;
	for(int i = 1; i <= 10000; i++) pw[i] = pw[i - 1] * 2 % mod;
	
	int c, t;
	cin >> c >> t;
	while(t--) solve();
	return 0;
}
