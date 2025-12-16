#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mod 998244353
#define owo 499122177
#define N 5009
int n,m,a[N],p[N],fac[N],inv[N],f[N][N];
int fpow(int x,int y){
	int res = 1;
	while(y){
		if(y & 1) (res *= x) %= mod;
		(x *= x) %= mod; y >>= 1;
	}
	return res;
}
int C(int n,int m){
	if(m < 0 || m > n) return 0; 
	return fac[n] * inv[m] % mod * inv[n - m] % mod;
}
void add(int &x,int y){
	x += y;
	if(x >= mod) x -= mod;
}
void solve(){
	sort(a + 1,a + n + 1);
	p[0] = 1; fac[0] = 1;
	for(int i = 1;i <= n;i++) p[i] = p[i - 1] * 2 % mod,fac[i] = fac[i - 1] * i % mod;
	inv[n] = fpow(fac[n],mod - 2);
	for(int i = n - 1;i >= 0;i--) inv[i] = inv[i + 1] * (i + 1) % mod;
	f[0][0] = 1;
	for(int i = 1;i <= n;i++)
		for(int j = 1;j <= m;j++){
			f[i][j] = 0;
			if(j >= 1) add(f[i][j],f[i - 1][j - 1]);
			if(j >= 2) add(f[i][j],f[i - 1][j - 2]);
		}
	int ans = 0;
	for(int i = 1;i <= n;i++){
		int l = lower_bound(a + i + 1,a + n + 1,a[i] + 1) - a; 
		int r = lower_bound(a + i + 1,a + n + 1,2 * a[i]) - a;
		if(r - l <= 0) continue; 
		for(int j = l;j < r && 2 * (j - l) + 2 <= m;j++){
			for(int k = 0;k <= (r - l) - (j - l + 1);k++){
				add(ans,p[i - 1] * C(r - l - (j - l + 1),k) % mod * f[n - r + 1 + r - l - (j - l + 1) - k][m - 2 * (j - l) - 2] % mod);
			}
		}
	}
	cout<<((fpow(2,n) - ans) % mod + mod) % mod<<endl;
}
int g[N];
struct node{ int v,w; } tmp[N];
bool cmp(node x,node y){ return x.v * y.w == y.v * x.w ? x.v > y.v : x.v * y.w > y.v * x.w; }
void solveBF(){
	sort(a + 1,a + n + 1);
	int ans = 0;
	for(int p = 0;p < (1 << (n + 1));p += 2){
		for(int j = 0;j <= m;j++) g[j] = 0;
		for(int i = 1;i <= n;i++){
			int w = (p & (1 << i) ? 2 : 1);
			for(int j = m;j >= w;j--)
				g[j] = max(g[j],g[j - w] + a[i]);
		}
		for(int i = 1;i <= n;i++) tmp[i] = (node){a[i],(p & (1 << i) ? 2 : 1)};
		sort(tmp + 1,tmp + n + 1,cmp);
		int sum = g[m],z = m;
		for(int i = 1;i <= n;i++)
			if(z >= tmp[i].w) z -= tmp[i].w,sum -= tmp[i].v;
		if(!sum) ans++;
	}
	cout<<ans<<endl;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0); cout.tie(0);
	ios::sync_with_stdio(0);
	int C,T;
	cin>>C>>T;
	while(T--){
		cin>>n>>m;
		for(int i = 1;i <= n;i++) cin>>a[i];
		if(m == 1) cout<<fpow(2,n)<<endl;
		else if(n <= 18) solveBF();
		else if(*max_element(a + 1,a + n + 1) == *min_element(a + 1,a + n + 1)) cout<<fpow(2,n)<<endl;
		else solve();
	}
	return 0;
}
/*

0 24 24 25 33 48

48/1  24/1  33/2  25/2  24/2
33/1  48/2  24/1  25/2  24/2
25/1  48/2  24/1  33/2  24/2

48/1  24/1  33/2  25/2  24/2
33/1  48/2  24/1  25/2  24/2
25/1  48/2  24/1  33/2  24/2

48/2  24/1  24/1  33/2  25/2

48/1  33/1  24/1  24/1  25/2 x2
48/1  25/1  24/1  24/1  33/2 x2
*/ 
