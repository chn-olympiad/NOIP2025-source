#include<bits/stdc++.h>
#define rep(i, l, r) for(int i(l);i<=(r);++i)
#define per(i, r, l) for(int i(r);i>=(l);--i)
#define print(a) cerr<<#a"="<<(a)<<endl
#define debug() cerr<<"\n-----------\n"
using namespace std;

template <typename T>
inline void read(T &x){
	x = 0;
	static char c;
	static bool f;
	c = getchar(), f = 0;
	while(c<'0'||c>'9'){ if(c == '-')f = 1; c = getchar(); }
	while('0'<=c&&c<='9')x = (x << 3) + (x << 1) + (c ^ 48), c = getchar();
	x = f ? -x : x;
}



const int mod = 998244353;
inline int add(int x,int y){ return x + y >= mod ? x + y - mod : x + y; }
inline int mul(int x,int y){ return 1ll * x * y % mod; }
inline void toadd(int &x,int y){ x = add(x, y); }
inline int sub(int x,int y){ return x < y ? x - y + mod : x - y; }
inline int fpow(int a,int k){
	int res = 1;
	while(k){
		if(k & 1)res = mul(res, a);
		a = mul(a, a), k >>= 1;
	}
	return res;
}


const int N = 5010;
using ll = long long;
int pw[N];
int bin[N][N];
int cas, T;


int n, m, a[N];


inline int C(int n,int m){
	if(n < 0 || m < 0 || n < m)return 0;
	return bin[n][m];
}

namespace sub1{
	void solve(){
		printf("%d\n",pw[n]);
	}
}


namespace sub3{
	
	ll f[N];
	void solve(){
		int tot = 0;
		rep(st, 0, (1<<n)-1){
			vector<pair<int,int> > tmp;
			rep(j, 0, m)f[j] = 0;
			rep(i, 1, n){
				if(st >> (i-1) & 1){
					tmp.emplace_back(a[i], a[i]);//2
					per(j, m, 2)f[j] = max(f[j-2] + a[i], f[j]);
				}else{
					tmp.emplace_back(a[i] * 2, a[i]);//1
					per(j, m, 1)f[j] = max(f[j-1] + a[i], f[j]);
				}
			}
			sort(tmp.begin(),tmp.end(),greater<pair<int,int> >());
			int rst = m;
			ll res = 0;
			for(const auto &x : tmp){
				if(x.first == x.second){
					if(rst <= 1)continue;
					rst -= 2;
					res += x.second;
				}else if(rst >= 1){
					--rst;
					res += x.second;
				}
			}
			ll ans = 0;
			rep(i, 0, m)ans = max(ans, f[i]);
			if(ans == res)++tot;
		}
		printf("%d\n",tot);
	}
}
namespace sub2{
	void solve(){
		int c = a[1];
		int ans = pw[n];
		rep(i, 2, n){
			if(a[i] * 2 > c && a[i] < c){
				ans = add(ans, mod-1);
			}
		}
		rep(i, 2, n){
			rep(j, i+1, n){
				if(a[i] * 2 > c && a[i] + a[j] < c){
					ans = add(ans, mod - pw[n-j]);
				}
			}
		}
		printf("%d\n",ans);
	}
}

void solve(){
	read(n), read(m);
	rep(i, 1, n)read(a[i]);
	sort(a+1, a+n+1, greater<int>());
	
	if(cas <= 5)return sub3::solve(), void();
	if(m == 2)return sub2::solve(), void();
	if(cas == 18 || cas == 16)return sub1::solve(),void();
//	if(cas == 10 || cas == 11 || cas == 12 || cas == 19 || cas == 20)return sub4::solve(),void();
	sub1::solve();
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	rep(i, pw[0] = 1, 5000)pw[i] = mul(pw[i-1], 2);
	rep(i, bin[0][0] = 1, 5000)
		rep(j, bin[i][0] = 1, i)
			bin[i][j] = add(bin[i-1][j-1], bin[i-1][j]);
	
	read(cas), read(T);
	while(T--)solve();
	return 0;
}