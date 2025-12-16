#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cassert>
#include<random>
#define rep(i, a, b) for(int i = (a); i <= (b); i++)
#define per(i, a, b) for(int i = (a); i >= (b); i--)
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N = 50010;
const ll INF = 1e12;
mt19937_64 rnd(99);
int n, q, L[N], R[N];
ll a[N], s[N];
bool spa;

void calc(int k, ll *mx){
	static int q[N]; int l = 1, r = 0;
	auto calc = [&](int x) {return s[x+k-1]-s[x-1];};
	rep(i, 1, n){
		if(i+k-1 <= n){
			while(l <= r && calc(q[r]) <= calc(i)) r--;
			q[++r] = i;
		}
		if(q[l]+k-1 < i) l++;
		assert(l <= r);
		mx[i] = max(mx[i], calc(q[l]));
	}
}

const int M = 260;
int m, l[M], r[M];
ll f[N][M], ans[N];
ull hsh[N];

struct ST{
	int n, k; ll st[10][M];
	void init(ll *a, int nn){
		n = nn; k = __lg(n);
		rep(i, 1, n) st[0][i] = a[i];
		rep(i, 1, k) rep(j, 1, n-(1<<i)+1)
			st[i][j] = max(st[i-1][j], st[i-1][j+(1<<(i-1))]);
	}
	ll query(int l, int r){
		int t = __lg(r-l+1);
		return max(st[t][l], st[t][r-(1<<t)+1]);
	}
};
ST st;

int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%d", &n);
	rep(i, 1, n) scanf("%lld", &a[i]);
	rep(i, 1, n) s[i] = s[i-1] + a[i];
	scanf("%d", &q);
	rep(i, 1, q) scanf("%d%d", &L[i], &R[i]);
	spa = 1;
	rep(i, 1, q) if(L[i] ^ R[i]) spa = 0;
	if(spa){
		rep(i, 1, q){
			static ll f[N];
			rep(j, 1, n) f[j] = -INF;
			calc(L[i], f);
			// rep(j, 1, n) fprintf(stderr, "%lld ", f[j]);
			// fprintf(stderr, "\n");
			ll ans = 0;
			rep(j, 1, n) ans ^= ((ull)f[j]) * ((ull)j);
			printf("%llu\n", ans);
		}
		return 0;
	}
	rep(i, 1, q){
		ull t = rnd();
		hsh[L[i]] ^= t; hsh[R[i]+1] ^= t;
	}
	rep(i, 1, n) hsh[i] ^= hsh[i-1];
	rep(i, 1, n){
		if(!hsh[i]) continue;
		int j = i; l[++m] = i;
		static ll tmp[N];
		rep(j, 1, n) tmp[j] = -INF;
		calc(i, tmp);
		while(j < n && hsh[j+1] == hsh[i]) j++, calc(j, tmp);
		r[m] = j;
		rep(j, 1, n) f[j][m] = tmp[j];
		i = j;
	}
	rep(i, 1, q) rep(j, 1, m) if(L[i] == l[j]) {L[i] = j; break;}
	rep(i, 1, q) rep(j, 1, m) if(R[i] == r[j]) {R[i] = j; break;}
	rep(i, 1, n){
		st.init(f[i], m);
		rep(j, 1, q) ans[j] ^= ((ull)i) * (ull)st.query(L[j], R[j]);
	}
	rep(i, 1, q) printf("%llu\n", ans[i]);
	return 0;
}
// g++ -std=c++14 -O2 -fsanitize=undefined -Wall -Wextra -Wno-unused-result query.cpp -o query && ./query