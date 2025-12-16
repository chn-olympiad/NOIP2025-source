#include <iostream>
#include <cstdio>
#include <cstring>
#include <algorithm>
#include <stdlib.h>
#include <vector>
#define int long long
#define N 5005
using namespace std;
const int mod = 998244353;
int qpow(int a,int b) {
	int res = 1;
	while(b) {
		if (b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}
int jc[N],inv[N];
int C(int a,int b) {
	if (a < 0 || b < 0 || a < b) return 0;
	return jc[a] * inv[b] % mod * inv[a - b] % mod;
}
int n,m,c,a[N],w[N];
int ans = 0;
struct node{
	int x,y;
}b[N];
int f[N << 1];
bool check(int len) {
//	for (int i = 1;i <= len;i ++) cout << i << ' ' << a[i] << ' ' << w[i] << '\n';
	for (int i = 1;i <= len;i ++) b[i].x = a[i],b[i].y = w[i];
	stable_sort(b + 1,b + 1 + len,[](node x,node y) {
		if (x.x * y.y == y.x * x.y) return x.y > y.y;
		return x.x * y.y > y.x * x.y;
	});
	for (int i = 0;i <= m;i ++) f[i] = 0;
	for (int i = 1;i <= len;i ++)
		for (int j = m;j >= b[i].y;j --)
			f[j] = max(f[j],f[j - b[i].y] + b[i].x);
	int res2 = 0,now = m,res = f[m];
	for (int i = 1;i <= len;i ++) {
		if (now >= b[i].y) now -= b[i].y,res2 += b[i].x;
	}
//	cout << res << ' ' << res2 << '\n';
	return res <= res2;
}
void dfs(int k) {
	if (k > n) return ans += (int)check(n),void();
	w[k] = 1;
	dfs(k + 1);
	w[k] = 2;
	dfs(k + 1);
}
void solve(){
	scanf("%lld%lld",&n,&m);
	for (int i = 1;i <= n;i ++) w[i] = 0;
	bool flag = 1;
	for (int i = 1;i <= n;i ++) scanf("%lld",&a[i]);
	stable_sort(a + 1,a + 1 + n);
	for (int i = 2;i <= n;i ++) flag &= (a[i] == a[i - 1]);
	if (flag) return printf("%lld\n",qpow(2,n)),void();
	ans = 0,dfs(1);
	printf("%lld\n",ans);
}
signed main(){
	freopen("sale.in","r",stdin),freopen("sale.out","w",stdout);
	jc[0] = jc[1] = inv[0] = inv[1] = 1;
	for (int i = 2;i < N;i ++) jc[i] = jc[i - 1] * i % mod,inv[i] = (mod - mod / i) * inv[mod % i] % mod;
	for (int i = 2;i < N;i ++) inv[i] = inv[i - 1] * inv[i] % mod;
	int c,T;
	cin >> c >> T;
	for (;T--;) solve();
	return 0;
}
