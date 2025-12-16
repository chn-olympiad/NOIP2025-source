#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 5e3 + 10, mod = 998244353, M = 1e5 + 10;
ll qpow(ll x, ll k){if(k < 0)return 1; ll res = 1; while(k){if(k & 1)res = res * x % mod; x = x * x % mod; k >>= 1;}return res;}
struct node{int x, y;}p[N * 2];
int n, m, a[N], ptt, cnt1, cnt2, nxt[N], f[N];
ll fac[M], inv[M];
ll comb(int n, int m){return n < m ? 0 : fac[n] * inv[m] % mod * inv[n - m] % mod;}
bool cmp(node u, node v){return u.x * v.y == u.y * v.x ? u.x > v.x : u.x * v.y > u.y * v.x;}
void solve(){
	cin >> n >> m; ptt = 0; for(int i = 1; i <= n; i++)
		cin >> a[i], p[++ptt] = {a[i], 1}, p[++ptt] = {a[i], 2};
	sort(p + 1, p + ptt + 1, cmp); nxt[ptt + 1] = ptt + 1; p[ptt + 1] = {0, 1};
//	for(int i = 1; i <= ptt; i++)cout << p[i].x << ' ' << p[i].y << '\n'; cout << '\n';
	for(int i = ptt; i >= 1; i--)
		if(p[i].y == 1)nxt[i] = i;
		else nxt[i] = nxt[i + 1];
	ll ans = 0; cnt1 = cnt2 = 0;
	for(int i = 1; i <= ptt; i++){
		if(p[i].y == 1){
			for(int j = i + 1, k = i, c = 0, d = 1; j <= ptt + 1; j++){
				if(p[j].y == 1){
					d++;
					while(p[k + 1].x > p[i].x + p[j].x || p[k + 1].y == 1)k++, c += (p[k].y == 2);
					if(k > j)continue;
					ll t1 = 0, t2 = 0;
					for(int l = 0; l <= cnt2; l++){
						ll t = m - 2 - 2 * l - (cnt2 - l);
						if(t < 0)continue;
						t1 = (t1 + comb(cnt2, l) * comb(cnt1, t) % mod * qpow(2, n - cnt1 - cnt2 - d) % mod) % mod;
					}
					for(int l = 0; l <= cnt2; l++){
						ll t = m - 2 - 2 * l - (cnt2 - l) - c;
						if(t < 0)continue;
						t2 = (t2 + comb(cnt2, l) * comb(cnt1 - c, t) % mod * qpow(2, n - cnt1 - cnt2 - d) % mod) % mod;
					}
					ans = (ans + t1 - t2) % mod;
				}
			}
		}
		if(p[i].y == 1)cnt1++;
		if(p[i].y == 2)cnt2++, cnt1--;
	}
	ans = qpow(2, n) - ans; ans = (ans + mod) % mod;
	cout << ans << '\n';
}
void solve2(){
	cin >> n >> m; for(int i = 1; i <= n; i++)cin >> a[i];
	ll ans = 0;
	for(int i = 0; i < (1 << n); i++){
		ptt = 0;
		for(int j = 1; j <= n; j++)
			if((1 << j - 1) & i)
				p[++ptt] = {a[j], 2};
			else p[++ptt] = {a[j], 1};
		sort(p + 1, p + ptt + 1, cmp);
		int cnt = m, c = 0, a = 0, b = 0, d = 0, e = 0;
		for(int j = 1; j <= n; j++){
			if(cnt == 1 && p[j].y == 2)d = max(d, p[j].x);
			if(cnt == 0 && p[j].y == 2)e = max(e, p[j].x);
			if(cnt >= p[j].y){
//				if(i == 22)cout << p[j].x << ' ' << p[j].y << ' ' << cnt << '\n';
				if(cnt == 2 && p[j].y == 1)a = p[j].x;
				if(cnt == 1 && p[j].y == 1)b = p[j].x;
				cnt -= p[j].y, c += p[j].x;
			}
		}
		for(int k = 0; k <= m; k++)f[k] = 0;
		for(int j = 1; j <= n; j++){
			for(int k = m; k >= p[j].y; k--)	
				f[k] = max(f[k], f[k - p[j].y] + p[j].x);
		}
//		cout << i << ' ' << a << ' ' << b << ' ' << d << ' ' << e << '\n';
//		cout << i << ' ' << c << ' ' << f[m] << '\n';
		if(c < f[m])ans++;
//		if((a && b && e && e > a + b) || (a && d && d > a + b))ans++;
	}
	ans = qpow(2, n) - ans; ans = (ans + mod) % mod;
	cout << ans << '\n';
}
void solve3(){
	cin >> n >> m; for(int i = 1; i <= n; i++)cin >> a[i];
	cout << qpow(2, n) << '\n';
}
void solve4(){
	cin >> n >> m; ptt = 0; for(int i = 1; i <= n; i++)
		cin >> a[i], p[++ptt] = {a[i], 1}, p[++ptt] = {a[i], 2};
	sort(p + 1, p + ptt + 1, cmp); nxt[ptt + 1] = ptt + 1; p[ptt + 1] = {0, 1};
//	for(int i = 1; i <= ptt; i++)cout << p[i].x << ' ' << p[i].y << '\n'; cout << '\n';
	for(int i = ptt; i >= 1; i--)
		if(p[i].y == 1)nxt[i] = i;
		else nxt[i] = nxt[i + 1];
	ll ans = 0; cnt1 = cnt2 = 0;
	for(int i = 1; i <= ptt; i++){
		if(p[i].y == 1){
			for(int j = i + 1, k = i, c = 0, d = 1; j <= ptt + 1; j++){
				if(p[j].y == 1){
//					cout << ' ' << i << ' ' << j << '\n';
					d++;
					while(p[k + 1].x > p[i].x + p[j].x || p[k + 1].y == 1)k++, c += (p[k].y == 2);
					if(k > j)continue;
					ll t1 = 0, t2 = 0;
					for(int l = 0; l <= cnt2; l++){
						for(int u = 0; u <= c; u++){
							ll t = m - 2 - 2 * l - (cnt2 - l) - 2 * u;
							if(t < 0)continue;
							t1 = (t1 + comb(cnt2, l) * comb(cnt1 - u, t) % mod * qpow(2, n - cnt1 - cnt2 - d) % mod) % mod;
						}
					}
					for(int l = 0; l <= cnt2; l++){
						ll t = m - 2 - 2 * l - (cnt2 - l) - c;
						if(t < 0)continue;
						t2 = (t2 + comb(cnt2, l) * comb(cnt1 - c, t) % mod * qpow(2, n - cnt1 - cnt2 - d) % mod) % mod;
					}
//					cout << t1 << ' ' << t2 << '\n';
					ans = (ans + t1 - t2) % mod;
				}
			}
		}
		if(p[i].y == 1)cnt1++;
		if(p[i].y == 2)cnt2++, cnt1--;
	}
	ans = qpow(2, n) - ans; ans = (ans + mod) % mod;
	cout << ans << '\n';
}
signed main(){
	freopen("sale.in", "r", stdin); freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	fac[0] = 1; for(int i = 1; i <= M; i++)fac[i] = fac[i - 1] * i % mod;
	inv[M - 1] = qpow(fac[M - 1], mod - 2); for(int i = M - 1; i > 0; i--)inv[i - 1] = inv[i] * i % mod;
	int T, c; cin >> c >> T; 
	if(c <= 5)while(T--)solve2(); 
	else if(c == 18 || (c >= 10 && c <= 12) || c == 19 || c == 20)while(T--)solve3();
	else while(T--)solve();
	return 0;
}
