#include<bits/stdc++.h>
#define ll long long
#define dou double
#define mk make_pair
#define fi firstr
#define se second
#define pii pair<int ,int>
#define ull unsigned long long
#define ls (p<<1)
#define rs (p<<1|1)
#define mid ((l+r)>>1)
using namespace std;

inline int read() {
	int f = 1,x = 0;
	char c = getchar();
	while(c<'0'||c>'9') {
		if(c == '-') f = -f;
		c = getchar();
	}
	while(c>='0'&&c<='9') {
		x = x * 10 + c - '0';
		c = getchar();
	}
	return f * x;
}
void write(ll n) {
	if(n<0) {
		putchar('-');
		write(-1 * n);
		return ;
	}
	if(n>9) write(n/10);
	putchar('0' + n%10);
}
inline void writen(ll n) {
	write(n);
	putchar('\n');
}
inline void write_(ll n) {
	write(n);
	putchar(' ');
}
const ll N = 5e4 + 10,mod = 998244353;
int n,m;
int c,T;
ll a[N];
ll qpow(int a,int b) {
	if(b == 0) return 1;
	ll res = qpow(a,b/2);
	res = (res * res) % mod;
	return b&1?(res*a)%mod:res;
}
inline void solve1() {
	writen(qpow(2,n));
}
inline void solve() {
	n = read(),m = read();
	for(int i = 1; i <= n; i++) {
		a[i] = read();
	}
	if((c>=10&&c<=12)||(c>=18&&c<=20)||!c) {
		solve1();
	}
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c = read(),T = read();
	while(T--) {
		solve();
	}
	return 0;
}
