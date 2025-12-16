#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
	int s = 0, f = 1;
	signed c = getchar();
	for(; !isdigit(c); c = getchar()) if(c == '-') f = -f;
	for(; isdigit(c); c = getchar()) s = (s << 3) + (s << 1) + (c ^ 48);
	return s * f;
}
void write(int x){
	if(x < 0) putchar('-'), x = -x;
	if(x > 9) write(x / 10);
	putchar('0' + x % 10);
	return;
}
const int N = 5e3 + 10,
		mod = 998244353;
int n, m, o[N];
int f[N];
namespace subA{
	bool check(){
		for(int i = 2; i <= n; ++ i)
			if(o[1] != o[i]) return 0;
		return 1;
	}
	void solve(){
		int res = 1;
		for(int i = 1; i <= n; ++ i) res = (res << 1) % mod;
		write(res);
		puts("");
		return;
	}
};
struct node{
	int a, w, id;
	node(int a = 0, int w = 0, int id = 0) : a(a), w(w), id(id) {}
	bool operator < (const node &oth) const{
		return (this -> a * oth.w) == (oth.a * this -> w) ? 
			(this -> a == oth.a ? this -> id < oth.id : this -> a > oth.a) :
			((this -> a * oth.w) > (oth.a * this -> w));
	}
}a[N];
bool check(int S){
	for(int i = 0; i < n; ++ i)
		a[i + 1] = node(o[i + 1], 1 + (S >> i & 1), i + 1);
	sort(a + 1, a + n + 1);
	int tmp = m, res = 0;
	for(int i = 1; i <= n; ++ i){
		if(tmp >= a[i].w){
			res += a[i].a;
			tmp -= a[i].w;
		}
	}
	for(int i = 0; i <= m; ++ i) f[i] = 0;
	for(int i = 1; i <= n; ++ i)
		for(int j = m; j >= a[i].w; -- j)
			f[j] = max(f[j], f[j - a[i].w] + a[i].a);
	return res == f[m];
}
int qpow(int a, int b){
	int res = 1;
	for(; b; b >>= 1, a = a * a % mod)
		(b & 1) && (res = res * a % mod);
	return res;
}
void solve(){
	n = read(), m = read();
	for(int i = 1; i <= n; ++ i)
		o[i] = read();
	if(n <= 10){
		int res = 0;
		for(int S = 0; S < (1 << n); ++ S)
			if(check(S)) ++ res;
		res %= mod;
		write(res);
		puts("");
		return;
	}
	if(m == 2 * n - 1){
		int res = 1;
		for(int i = 1; i <= n; ++ i) res = (res << 1) % mod;
		res = (res - 1 + mod) % mod;
		write(res);
		puts("");
		return;
	}
	if(subA :: check()){
		subA :: solve();
		return;
	}
//	if(m == 2){
//		sort(o + 1, o + n + 1, greater<int>);
//		int ans = qpow(2, n - i);
//		for(int i = 2; i <= n; ++ i){
//			if(o[i] * 2 <= o[1]) break;
//			
//		}
//	}
	return;
}
signed main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c = read();
	for(int T = read(); T --;){
		solve();
	}
	return 0;
}
