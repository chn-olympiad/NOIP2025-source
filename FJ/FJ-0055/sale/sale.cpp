#include<bits/stdc++.h>
#define LL long long
using namespace std;
inline int read(){
	int x = 0, ff = 1;
	char c = getchar();
	while(!isdigit(c) && c != '-') c = getchar();
	if(c == '-') c = getchar(), ff = -1;
	while(isdigit(c)) x = x * 10 + c - '0', c = getchar();
	return x * ff;
}
const int N = 5100, mod = 998244353; 
int n, m, a[N];
int p[N];
int c[N][N];
LL P[N];
void init(){
	P[0] = 1;
	for(int i = 1; i < N; ++i)
		P[i] = P[i - 1] * 2 % mod;
	for(int i = 0; i < N; ++i){
		c[i][0] = 1;
		for(int j = 1; j <= i; ++j)
			c[i][j] = (c[i - 1][j] + c[i - 1][j - 1]) % mod;
	}
}
LL C(int x, int y){
	if(y < 0 || x < y) return 0;
	return c[x][y];
}
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int caseidd = read(), casecnt = read();
	init();
	while(casecnt --){
		n = read(); m = read();
		for(int i = 1; i <= n; ++i)
			a[i] = read();
		sort(a + 1, a + n + 1);
		reverse(a + 1, a + n + 1);
		a[0] = a[n + 1] = 0;
		p[0] = 0;
		for(int i = 1; i <= n; ++i){
			p[i] = p[i - 1];
			while(p[i] < n && a[p[i] + 1] >= a[i] * 2) ++p[i];
		}
		LL ans = 0;
		for(int x = 1; x <= n; ++x){
			int z = x + 1;
			for(int y = 1; y < x; ++y){
				if(a[x] * 2 <= a[y]) continue;
				if(a[x] == a[y]) break;
				while(z <= n && a[z] + a[x] >= a[y]) ++z;
//				if(z == n + 1) break;
//				cerr << a[x] << ' ' << a[y] << ' ' << z << ' ' << C(x - 2, m - 2 - y + 1) * P[n + 1 - z] % mod << endl;
				ans = (ans + C(x - 2, m - 2 - y + 1) * P[n + 1 - z]) % mod;
			}
		}
		cout << (P[n] + mod - ans) % mod << '\n';
	} 
}
