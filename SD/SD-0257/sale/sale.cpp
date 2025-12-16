#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define ls (x << 1)
#define rs (x << 1 | 1)
#define rep(i, a, b) for(int (i) = (a); (i) <= (b); (i) ++ )
#define per(i, a, b) for(int (i) = (a); (i) >= (b); (i) -- )
#define REP(i, a, b, k) for(int (i) = (a); (i) <= (b); (i) += (k) )
#define PER(i, a, b, k) for(int (i) = (a); (i) >= (b); (i) -= (k) )
#define all(v) v.begin(), v.end()
#define pb push_back
#define eb emplace_back
#define uset unordered_set
#define umap unordered_map
#define endl '\n'
#define pii pair<int, int>
using namespace std ;

const int maxn = 5e4 + 5;
const int mod = 998244353 ;
//const int eps = ;
//const int inf = ;

int qpow(int x, int p) {
	int ans = 1 ;
	while(p) {
		if(p & 1) (ans *= x) %= mod ;
		(x *= x) %= mod ;
		p >>= 1 ;
	}
	return ans ;
}

int n, m, a[maxn], w[maxn] ;
int id[maxn] ;
bool cmp(int x, int y) {
	return a[x] * w[y] > a[y] * w[x] ; 
}
vector<int> s1 ; 
bool v[maxn] ; 

void sub1() {
	cin >> n >> m ;
	rep(i, 1, n) {
		cin >> a[i] ; 
	} 
	int tot = 0  ;
	rep(msk, 0, (1ll << n) - 1) {
		rep(i, 0, n - 1) {
			w[i + 1] = ((msk >> i) & 1ll) + 1 ; 
		}
		rep(i, 0, n) id[i] = i , v[i] = 0 ; 
		sort(id + 1 , id +1 + n, cmp) ;
		int rst = m, ans = 0  ;  
		rep(i, 1, n) {
			int x = id[i] ;
			if(rst < w[x]) continue ; 
			ans += a[x] ; 
			rst -= w[x] ; 
		}
		priority_queue<int> q ;
		s1.clear() ; 
		rep(i, 1, n) {
			if(w[i] == 2) q.push(a[i]) ; 
			else s1.pb(a[i]) ; 
		} 
//		continue ; 
		sort(all(s1), greater<int>()) ; 
//		cout << "err " ;
//		for(auto x : s1) {
//			cout << x << ' ' ;
//		} 
//		cout << endl ;
		int res = 0, p = 0 ;
		int sz = (int) s1.size()  ;
		if(sz > 0) {
			if(m & 1ll) {
				res += s1[0] ;
				p = 1 ;  
				v[0] = 1 ; 
			}
		}
		
//		continue ;  
		
		REP(i, p, sz - 2, 2) {
			q.push(s1[i] + s1[i + 1]) ; 
			v[i] = v[i + 1] = 1 ; 
		}
		if(v[sz - 1] == 0 && sz > 0) q.push(s1[sz - 1]) ; 
//		continue;
		int C = m / 2 ; 
		rep(i, 1, C) {
			if(!q.empty()){
				res += q.top() ; q.pop() ; 
			}
//			cout << q.top() << endl ; 
		}
		tot += (res == ans) ; 
//		if(res != ans)rep(i, 1, n) cout << w[i] << ' ' ;
//		cout << endl; 
//		cout << res << endl ; 
	} 
	cout << tot << endl  ;
//	cout << endl ;
}

void sub2() {
	cin >> n >> m ;
	bool vis = 0  ;
	rep(i, 1, n) {
		cin >> a[i] ; 
		if(i >= 2 && a[i] != a[i - 1]) vis = 1 ;  
	} 
	if(m == 2 * n - 1 || vis == 0) {
		cout << qpow(2, n) << endl ; 
		return ;  
	}
	
}

/*
0 1 
5 2
349819260 357654786 353737023 707474046 384461657
*/
/*
30
*/ 



signed main() {
	freopen("sale.in", "r", stdin) ; 
	freopen("sale.out", "w", stdout) ; 
	int c,T = 1 ;
	cin >> c >> T ;
	if(c <= 5) {
		while(T -- ) sub1() ; 
	}
	else {
		while(T -- ) sub2()  ;
	}
	
	return 0 ;
}


// NOIP2025 rp ++!!!!


// -std=c++14 -O2 -Wall -Wextra -Wconversion -Wl,--stack=536870912

