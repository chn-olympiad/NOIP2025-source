#include<bits/stdc++.h>
using namespace std;

#define F(i, l, r) for(int i = (l); i <= (r); ++i)
#define dF(i, r, l) for(int i = (r); i >= (l); --i)
#define pii pair<int, int>
#define vi vector<int>
#define fi first
#define se second
#define pb push_back
template<typename T> void debug(string s, T x) {
	cerr << "[" << s <<"] = [" << x << "]\n";
}
template<typename T, typename... Args> void debug(string s, T x, Args... args) {
	int t = 0;
	F(i, 0, (int)s.size() - 1) if(s[i] == '(') t++;
	else if(s[i] == ')') t--;
	else if(s[i] == ',' && !t) {
		cerr << "[" << s.substr(0, i) << "] = [" << x << "] | ";
		debug(s.substr(s.find_first_not_of(' ', i + 1)), args...);
		break;
	}
}
#ifdef orzz
#define Debug(...) debug(#__VA_ARGS__, __VA_ARGS__)
#else
#define Debug(...)
#endif
int ri() {
	int x = 0, f = 1;
	char c = getchar();
	while(c < '0' || c > '9') {
		if(c == '-') f = -1;
		c= getchar();
	}
	while(c >= '0' && c <= '9') {
		x = x * 10 + c - 48;
		c = getchar();
	} return x * f;
}
const int mod = 998244353;
const int _ = 2e5 + 5;

int n, m;

pii a[_];

int fac[_], inv[_];

int C(int n, int m) {
	if(n < m) return 0;
	return 1ll * fac[n] * inv[m] % mod * inv[n-m]%mod;
}

int val[_];

void solve(int Z) {
	n = ri(), m = ri();
	F(i, 1, n) a[i].fi = ri(), a[i].se = i, val[i] = a[i].fi;
	F(i, 1, n) a[n+i].fi = a[i].fi, a[i+n].se = n+i;
	fac[0] = 1;
	F(i, 1, n) fac[i] = 1ll * fac[i-1]*i%mod;
	inv[0] = inv[1] = 1;
	F(i, 2, n) inv[i] = 1ll * (mod-mod/i)*inv[mod%i]%mod;
	F(i, 2, n) inv[i] = 1ll * inv[i-1]*inv[i]%mod;
//	sort(a + 1, a + n + 1, [&](pii x, pii y) { return x.fi == y.fi ? x.se < y.se : x.fi > y.fi; });
	sort(a +1 , a + n + n + 1, [&](pii x, pii y) {
		int w1 = x.se <= n ? 1 : 2, w2 = y.se <= n ? 1 : 2;
		if(x.fi*w2 == y.fi * w1) {
			if(x.fi == y.fi) {
				return (x.se > n ? x.se - n : x.se) < (y.se > n ? y.se - n : y.se);
			} return x.fi > y.fi;
		} else {
			return x.fi * w2 > y.fi * w1;
		}
	});
	static int id1[_], id2[_];
	F(i, 1, n + n) if(a[i].se > n) id2[a[i].se-n] = i;
	else id1[a[i].se] = i;
	int ans = 1;
	F(i, 1, n) ans = 2ll * ans % mod;
	/*
	去掉不合法的
	*/
	static int pw2[_];
	pw2[0] = 1;
	F(i, 1, n) pw2[i] = 2ll * pw2[i - 1] % mod;
//	Debug(ans);
//	F(i, 1, n) Debug(i, id1[i], id2[i]);
//	if(m % 2 == 0) {
		F(i, 1, n) { // 钦定为最后的 2
			int num1 = 0, num2 = 0, num3 = 0;
			vector<pii> A;
			vi B;
			F(j, 1, n) if(j != i) {
				if(id1[j] <= id2[i] && id2[j] <= id2[i]) {
					num1++;
					A.pb(make_pair(id1[j], 1));
				} else if(id1[j] <= id2[i]){
					num2++;
					A.pb(make_pair(id1[j], 0));
				} else {
					B.pb(id1[j]);
					num3++;
				}
			}
			sort(A.begin(), A.end());
			sort(B.begin(), B.end());
			int len = A.size();
			int sum = 0, sum2 = 0;
			int J = B.size();
			int Cz = 1;
			F(z, 0, len - 1) { // 取i+1个 
				while(J - 1 >= 0 && a[B[J-1]].fi + a[A[z].fi].fi < val[i]) {
					J--;
					Cz = (Cz + pw2[num3-J-1])%mod;
				}
				if(a[A[z].fi].fi >= val[i]) {
					sum += A[z].se;
					sum2 += !A[z].se;
					continue;
				}
				F(j, 0, sum) { // 取 j 个 1 
					int w;
					if(A[z].se) w = j + 1 + (num1-j-1)*2;
					else w = j + (num1-j)*2+1;
					if(w > m - 1) continue;
					int k = m - 1 - w;
					if(k > sum2) continue;
					int coef = 1ll * C(sum, j) * C(sum2, k) % mod;
					ans = (ans + mod - 1ll * coef * Cz % mod) % mod;
				}
				sum += A[z].se;
				sum2 += !A[z].se;
			}
//			Debug(i, val[i], ans);
		}
		cout << ans << '\n';
//	} else {
		
//	}
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ri();
	int T = ri();
	F(z, 1, T) solve(z);
}

/*
0 1
3 2
1 3 5
*/

