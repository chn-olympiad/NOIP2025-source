#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int mod = 998244353;
inline ll read(){
	ll x = 0, f = 1; char c = getchar();
	while(c < '0' || c > '9') {if(c == '-') f = -1; c = getchar();}
	while(c >= '0'  && c <= '9') x = x * 10 + c - '0', c = getchar();
	return x * f;
}
void write(ull x){
	if(0 <= x && x <= 9) {putchar('0'+x); return ;}
	write(x / 10);
	putchar('0'+x%10);
}

ll qpow(ll x, ll y){
	if(y == 0) return 1;
	if(y == 1) return x;
	ll res = qpow(x, y>>1) % mod;
	if(y & 1) return res * res % mod * x % mod;
	return res * res % mod;
}

ll n, F[15][100], m, cnt, a[5010], f[1010][2010][2], g[1010][2010][2];
struct Node{
	int w;
	ll val;
}b[5010],c[5010];

bool cmp(Node x, Node y){
	if(x.val * y.w != y.val * x.w)
		return x.val * y.w > y.val * x.w;
	return x.val > y.val;
}

void dfs(int id){
	if(id == n){
//		for(int i = 1; i <= n; i++)
//			cout << b[i].w << ' ';
//		cout << endl;
		for(int i = 0; i <= n; i++){
			for(int j = 0; j <= m; j++)
				F[i][j] = -0x3f3f3f3f3f3f3f3f;
		}
		F[0][0] = 0;
		ll res = 0;
		for(int i = 1; i <= n; i++){
			for(int j = 0; j <= m; j++){
				F[i][j] = F[i-1][j];
				if(j >= b[i].w)
					F[i][j] = max(F[i][j], F[i-1][j-b[i].w] + b[i].val);
//				cout << "debug : " << i << ' ' << j << ' ' << f[i][j] << endl;
				res = max(res, F[i][j]);
			}
		}
		for(int i = 1; i <= n; i++)
			c[i] = b[i];
		sort(c+1, c+1+n, cmp);
		ll tmp = m, sum = 0;
		for(int i = 1; i <= n; i++){
			if(tmp >= c[i].w){
				sum += c[i].val;
				tmp -= c[i].w;
			}
		}
//		cout << sum << ' ' << res << endl;
		if(sum == res)
			cnt++;
//		else {
//			for(int i = 1; i <= n; i++)
//				cout << b[i].w << ' ';
//			cout << endl;
//		}
		return ;
	}
	b[id+1].w = 1;
	dfs(id+1);
	b[id+1].w = 2;
	dfs(id+1);
}

bool check1(){
	ll mx = -1, mn = 0x3f3f3f3f3f3f3f3f;
	for(int i = 1; i <= n; i++)
		mx = max(mx, a[i]),
		mn = min(mn, a[i]);
	return mx == mn;
}

int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c = read();
	int _ = read();
	while(_--){
		cnt = 0;
		n = read(), m = read();
		for(int i = 1; i <= n; i++)
			a[i] = b[i].val = read();
		if(c <= 5 && n <= 10){
			dfs(0);
			write(cnt);
			puts("");
		}else if(check1()){
			write(qpow(2, n));
			puts("");
		}else if(m == 2*n-2){
			sort(a+1, a+1+n);
		}else if(m == 2){
			sort(a+1, a+1+n, greater<ll>() );
			ll ans = qpow(2, n);
			ll ct = 0;
			for(int i = 2; i <= n; i++){
				if(a[i]+a[i] > a[1])
					ct++;
			}
			ans -= ct;
//			cout << ct << endl; 
			ans = (ans%mod+mod) % mod;
			for(int i = 2; i <= n; i++){
				for(int j = i+1; j <= n; j++)
					if(a[i]+a[i] > a[1] && a[i]+a[j] < a[1]){
						ans -= qpow(2, n-j);
						ans = (ans%mod+mod) % mod;
					}
			} 
			
//			ans %= mod;
//			for(int i = 2; i <= n; i++){
//				for(int j = i+1; j <= n; j++){
//					if(a[i]+a[i] > a[1] && a[j]+a[j] > a[1]){
//						ans += qpow(2, n-j+1);
//						ans %= mod;
//					}
//				}
//			}
			write(ans);
			puts("");
		}
		for(int i = 1; i <= n; i++)
			a[i] = 0;
	}
	
	return 0;
}
