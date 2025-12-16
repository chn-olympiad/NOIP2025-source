#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define spc putchar(' ')
#define ent putchar('\n')

ll read() {
	ll k = 0 ; bool flag = true ;
	char cap = getchar() ;
	while('0' > cap || cap > '9') { flag = cap != '-' ; cap = getchar() ; }
	while('0' <= cap && cap <= '9') { k = (k << 1) + (k << 3) + cap - '0' ; cap = getchar() ; }
	return flag ? k : -k ;
}

void output(ll k) {
	if(k < 0) {
		putchar('-') ;
		output(- k) ;
	}
	else {
		int cap = k % 10 ; k /= 10 ;
		if(k) output(k) ;
		putchar(cap + '0') ;
	}
}

ll max(ll a, ll b) { return a > b ? a : b ; }
ll min(ll a, ll b) { return a < b ? a : b ; }

const int maxn = 8e3 + 1 ;
int n, m ;
int fa[maxn], dep[maxn], hd[maxn], sz[maxn], s[maxn] ;
ll ans ;
std::vector<int> h[maxn] ;

void Solve() {
	n = read(), m = read() , ans = 0, hd[1] = -1, sz[1] = 0, s[1] = -1 ;
	for(int i=1 ; i<=m ; i++) h[i].clear() ;
	for(int i=2 ; i<=n ; i++) {	fa[i] = read() ; dep[i] = dep[fa[i]] + 1 ; h[dep[i]].push_back(i) ; hd[i] = s[i] = -1 ; sz[i] = 0 ; }
	for(int d=m ; d>=0 ; d--) {
		for(auto u : h[d]) {
			if(hd[u] == -1) {
				s[u] = 0 ;
				++ ans ;
				hd[fa[u]] = max(hd[fa[u]], 0) ;
				++ sz[fa[u]] ;
			}
			else if(hd[u] == 0) {
				s[u] = sz[u] ;
				ans += 2 ;
				hd[fa[u]] = max(hd[fa[u]], s[u]) ;
			}
			else {
				if(! sz[u]) {
					s[u] = hd[u] + 1 ;
					ans += s[u] + 1 ;
					hd[fa[u]] = max(hd[fa[u]], s[u]) ;
				}
				else {
					s[u] = hd[u] + 1 + sz[u] ;
					ans -= sz[u] ;
					ans += s[u] + 1 ;
					hd[fa[u]] = max(hd[fa[u]], s[u]) ;
				}
			}
		}
	}
	output(ans), ent ;
}

signed main() {
	freopen("tree.in", "r", stdin) ;
	freopen("tree.out", "w", stdout) ;
	int _ = read() ; h[0].push_back(1) ;
	while(_ --) Solve() ;
	return 0 ;
}
