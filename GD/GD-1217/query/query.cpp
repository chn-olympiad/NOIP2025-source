// 这个q的大小有点奇怪，感觉应该是对答案数据结构 
// 怎么还有 L_j 大的点？ 
#include <bits/stdc++.h>
namespace cjdst{
	typedef long long ll;
	typedef unsigned long long ull;
	typedef std::pair <int, int> pii;
	typedef std::pair <ll, ll> pll;
	class ST{
		public:
		std::vector <std::vector <ll>> st;
		std::vector <std::vector <ll>> st2; 
		std::vector <int> looog2;
		ST(){}
		ST(int n, std::vector <ll> a){
			looog2.resize(n + 5);
			for(int i = 2; i <= n; i++){
				looog2[i] = looog2[i / 2] + 1;
			}
			st.resize(n + 5, std::vector <ll>(21, 0));
			st2.resize(n + 5, std::vector <ll>(21, 0));
			for(int i = 1; i <= n; i++){
				st[i][0] = a[i];
				st2[i][0] = a[i];
			}
			for(int j = 1; j <= 18; j++){
				for(int i = 1; i <= n; i++){
					if(i + (1 << j) - 1 > n) break;
					st[i][j] = std::min(st[i][j - 1], st[i + (1 << (j - 1))][j - 1]);
					st2[i][j] = std::max(st2[i][j - 1], st2[i + (1 << (j - 1))][j - 1]);
				}
			}
		}
		int query_min(int l, int r){
			int idx = looog2[r - l + 1];
			return std::min(st[l][idx], st[r - (1 << idx) + 1][idx]);
		}
		int query_max(int l, int r){
			int idx = looog2[r - l + 1];
			return std::min(st2[l][idx], st2[r - (1 << idx) + 1][idx]);
		}
	};
	void solve(){
		int n;
		std::cin >> n;
		std::vector <ll> a(n + 5, 0); 
		for(int i = 1; i <= n; i++){
			std::cin >> a[i];
			a[i] += a[i - 1];
		}
		ST st(n, a); 
 		int m;
		std::cin >> m;
		while(m--){// 暴力，O(qn^2)，预计得分 0pts 没调出来 
			int x, y;
			std::cin >> x >> y;
			ull ans = 0;
			for(int i = 1; i <= n; i++){
				ll cur = -0x3f3f3f3f3f3f3f3fll;
				for(int j = 1; j <= n; j++){// 以 j 为左端点 
					int l = j + x - 1, r = j + y - 1;
					if(l <= n && r >= i){
						cur = std::max(cur, st.query_max(std::max(l, i), std::min(r, n)) - a[j]);
					}
				}
				std::cout << i << ' ' << cur << '\n';
				ull rcur = cur;
				ans ^= (i * rcur);
			}
			std::cout << ans << '\n';
		}
	}
}
int main(){
	// freopen("query.in", "r", stdin);
	// freopen("query.out", "w", stdout);
	std::ios::sync_with_stdio(0);
	std::cin.tie(0);
	std::cout.tie(0);
	int T = 1;
	// std::cin >> T;
	while(T--) cjdst::solve();
	return 0;
}

