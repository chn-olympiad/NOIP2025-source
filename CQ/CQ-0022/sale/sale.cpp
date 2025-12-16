#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
#define rep(i, j, k) for(int i = (j); i <= (k); i ++)
#define per(i, j, k) for(int i = (j); i >= (k); i --)
#define pb emplace_back
#define fi first
#define se second
using vi = vector<int>;
using pi = pair<int, int>;

template<typename T0, typename T1> bool chmin(T0 &x, const T1 &y){
	if(y < x){x = y; return true;} return false;
}

template<typename T0, typename T1> bool chmax(T0 &x, const T1 &y){
	if(x < y){x = y; return true;} return false;
}

template<typename T> void debug(char *s, T x){
	cerr << s <<" = "<< x << endl;
}
template<typename T, typename ...Ar> void debug(char *s, T x, Ar... y){
	int dep = 0;
	while(!(dep == 0 && *s == ',')){
		if(*s == '(') dep ++;
		if(*s == ')') dep --;
		cerr << *s ++;
	}
	cerr <<" = "<< x <<",";
	debug(s + 1, y...);
}
#define gdb(...) debug((char*)#__VA_ARGS__, __VA_ARGS__)

// 如果买光了，肯定是对的
// 否则，有一次 1->2 的机会，相当于 1 的原价要不小于 2

using u32 = uint32_t;
using u64 = uint64_t;
constexpr int mod = 998244353;
struct mint{
	u32 x;
	mint(): x(0){}
	mint(int _x){
		if((_x %= mod) < 0){
			_x += mod;
		}
		x = _x;
	}
	u32 val()const {
		return x;
	}
	mint qpow(int y = mod - 2)const {
		mint t = *this, res = 1;
		while(y){
			if(y % 2) res *= t;
			t *= t;
			y /= 2;
		}
		return res;
	}
	mint& operator += (const mint &B){
		if((x += B.x) >= mod) x -= mod;
		return *this;
	}
	mint& operator -= (const mint &B){
		if((x -= B.x) >= mod) x += mod;
		return *this;
	}
	mint& operator *= (const mint &B){
		x = u64(x) * B.x % mod;
		return *this;
	}
	mint& operator /= (const mint &B){
		return *this *= B.qpow();
	}
	friend mint operator + (const mint &A, const mint &B){
		return mint(A) += B;
	}
	friend mint operator - (const mint &A, const mint &B){
		return mint(A) -= B;
	}
	friend mint operator * (const mint &A, const mint &B){
		return mint(A) *= B;
	}
	friend mint operator / (const mint &A, const mint &B){
		return mint(A) /= B;
	}
	mint operator - ()const {
		return mint() - *this;
	}
};

const int N = 5005;
mint C[N][N], S[N][N + 1];
void init(){
	rep(i, 0, N - 1){
		C[i][0] = 1;
		rep(j, 1, i){
			C[i][j] = C[i - 1][j - 1] + C[i - 1][j];
		}
		rep(j, 1, i + 1){
			S[i][j] = S[i][j - 1] + C[i][j - 1];
		}
	}
}

void solve(){
	int n, m;
	cin >> n >> m;
	vi a(n);
	for(auto &x:a){
		cin >> x;
	}
	vector<mint> pw(n);
	pw[0] = 1;
	rep(i, 1, n - 1){
		pw[i] = pw[i - 1] * 2;
	}
	sort(a.begin(), a.end());
	a.insert(a.begin(), 0);
	mint ans = mint(2).qpow(n);
	rep(i, 0, n){
		int lp = i, rp = i;
		rep(j, i + 1, n){
			int L = a[i] + a[j] + 1, R = a[j] * 2;
			while(lp <= n && a[lp] < L){
				lp ++;
			}
			while(rp <= n && a[rp] < R){
				rp ++;
			}
			int le = m - n - 2 + lp, ri = m - n - 2 + rp, f = n - j - 1;
			chmax(le, 0);
			chmin(ri, f + 1);
			if(le < ri){
				ans -= (i == 0? 1: pw[i - 1]) * (S[f][ri] - S[f][le]);
			}
		}
	}
	cout << ans.val() <<'\n';
}

signed main(){
#ifdef LOCAL
	assert( freopen(".in", "r", stdin) );
#else
	assert( freopen("sale.in", "r", stdin) );
	assert( freopen("sale.out", "w", stdout) );
#endif
	ios::sync_with_stdio(0);
	cin.tie(0);

	init();
	int c, t;
	cin >> c >> t;
	while(t --){
		solve();
	}
}
