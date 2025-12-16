#include<iostream>
#include<fstream>
#include<algorithm>
std::ifstream fin("sale.in");
std::ofstream fout("sale.out");

const long long mod = 998244353;
long long a[10005];
long long inv[20005], invsum[20005], sum[20005], ksm[20005];
int start[10005], jez[10005];
long long tempo[10005];

long long c(int x, int y) {
	if (y > x) return 0;
	if (y < 0 || x < 0) return 0;
	return sum[x] * invsum[y] % mod * invsum[x-y] % mod;
}

void solve() {
	int n, m; fin >> n >> m;
	for (int i = 1; i <= n; ++i) {
		fin >> a[i]; jez[i] = -1;
	}
	std::sort(a+1, a+n+1); long long ans = ksm[n];
	int now = n;
	for (int i = n; i >= 1; --i) {
		now = std::min(now, i-1); start[i] = 0;
		for (int j = now; j >= 1; --j) {
			if (a[i]/2 >= a[j]) {
				start[i] = j; break;
			}
		}
	}
	tempo[0] = ksm[0];
	for (int i = 1; i <= n; ++i) {
		tempo[i] = tempo[i-1] + ksm[i-1]; tempo[i] %= mod;
	}
	for (int i = n; i >= 1; --i) {
		int lst = 0; int cnt = 0; int sum = m-2;
		for (int j = n; j > i; --j) {
			cnt = n-j;
			if (a[j]/2 < a[i]) {
				if (lst * 2 > a[j]) break;
				if (sum < cnt) break;
				long long tem = c(cnt+(j-1)-(i+1)+1, sum-cnt);
				while (jez[j] < start[j] && a[jez[j]+1] < a[j]-a[i]) jez[j]++;
				if (jez[j] >= 0)ans -= tem * tempo[jez[j]] % mod, ans %= mod;
			}
		}
	}
	fout << (ans+mod) % mod <<"\n";
}

int main() {
	inv[0] = inv[1] = invsum[0] = invsum[1] = sum[0] = sum[1] = 1;
	ksm[0] = 1, ksm[1] = 2;
	for (int i = 2; i <= 20000; ++i) {
		inv[i] = -(mod/i)*inv[mod%i] % mod; inv[i] = (inv[i]+mod) % mod;
		invsum[i] = invsum[i-1] * inv[i] % mod;
		sum[i] = sum[i-1]*i % mod;
		ksm[i] = ksm[i-1] * 2 % mod;
	}
	int c, t; fin >> c >> t;
	while (t --> 0) {
		solve();
	}
}
