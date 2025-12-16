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
#define fi first
#define se second
using namespace std ;

const int maxn = 1e5 + 5 ;
//const int mod = ;
//const int eps = ;
//const int inf = ;

//int qpow(int x, int p) {
//	int ans = 1 ;
//	while(p) {
//		if(p & 1) (ans *= x) %= mod ;
//		(x *= x) %= mod ;
//		p >>= 1 ;
//	}
//	return ans ;
//}

int n, m ; 
pii op[maxn] ; 
struct Node {
	double v ; 
	int  tp ,id ;
};
bool cmp (Node x, Node y) {
	return x.v < y.v ;
	
}
vector<Node> node ; 

bool vis[maxn] ; 

int ans ; 

void solve() {
	cin >> n >> m ;
	vector<pii> Temp ; 
	rep(i, 1, n) {
		cin >> op[i].fi >> op[i].se ;
		Temp.eb(op[i].fi, 1) ;
		Temp.eb(op[i].se, 2) ;
//		if(op[i].fi == 129) cout << "id 129 : " << i << endl ;  
		if(op[i].fi < op[i].se) node.pb({(double)op[i].fi, 1, i}) ; 
		node.pb({(double)1.0 * (op[i].fi + op[i].se) / 2.0, 2, i}) ; 		
	} 
	sort(all(Temp)) ;
//	cout << endl ;  
//	for(auto x : Temp) cout << x.fi << ' ' << x.se << endl ; 
//	cout << endl ; 
//	cout << endl ; 
	sort(all(node), cmp) ; 
//	rep(i, 0, (int)node.size() - 1) {
//		double val = node[i].v ; 
////		cout << val << endl ; 
//	}
	rep(i, 0, (int)node.size() - 1) {
		double val = node[i].v ; 
		int tp = node[i].tp, id = node[i].id ; 
//		cout << fixed << setprecision(5) << val << ' ' << tp << endl ; 
		if(tp == 1) {
			int x = val ;
			if(m >= x) {
				m -= x ;
				vis[id] = 1 ; 
//				cout << "id : " << id << endl ; 
				ans ++ ; 
			} 
			else break ;
		}
		if(tp == 2) {
//			cout << "id : " << id << endl ; 
			int x = 2.0 * val ;  
			int cnt = m / x ; 
			ans += cnt * 2 ; 
			m %= x ; 
			break ; 
		}
		
	}
//	cout << "err " << m << endl ; 
	int x = 0 ; 
	if(m > 0) {
		vector<int> tmp ;
		rep(i, 1, n) {
			int xxx = 0 ; 
			if(vis[i] == 1) {
				tmp.pb(op[i].se) ;  // used 1
				xxx = op[i].se ; 
			}
			else { // 12121212...
				tmp.pb(op[i].fi) ;
				xxx  = op[i].fi ; 
			}
//			if(xxx == 1)
//			cout << "err " << vis[i] << ' ' << i << endl ; 
			
		}
		sort(all(tmp)) ; 
//		cout << "bu " << tmp[0] << endl ;
		if(m - tmp[0] >= 0) {
			m -= tmp[0], ans ++ ; 
//			cout << "bu " << tmp[0] << endl ;
		}
	}
	cout << ans << endl ;
	return ;
}
signed main() {
	freopen("candy.in", "r", stdin) ; 
	freopen("candy.out", "w", stdout) ; 
	int T = 1 ;
//	cin >> T ;
	while(T -- ) {
		solve() ;
	}
	return 0 ;
}


// NOIP2025 rp ++!!!!


// -std=c++14 -O2 -Wall -Wextra -Wconversion -Wl,--stack=536870912


