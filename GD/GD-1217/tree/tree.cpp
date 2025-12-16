#include <bits/stdc++.h>
namespace cjdst{
	typedef long long ll;
	typedef std::pair <int, int> pii;
	typedef std::pair <ll, ll> pll;
	ll check(int n, std::vector <int> cur, std::vector <int> &fa){
		std::vector <int> bucket(n + 5, 0);
		ll ans = 0;
		for(int i = n; i; i--){
			bucket[i] |= (1 << (cur[i]));
			bucket[fa[i]] |= bucket[i];
			int curmex = 0;
			while(bucket[i] >> curmex & 1) curmex++;
			ans += curmex;
		}
		return ans;
	}
	ll dfs(int n, int ct, std::vector <int> cur, std::vector <int> &fa){// ±¬ËÑ£¬O(n^(n+2))£¬Ô¤¼ÆµÃ·Ö 8pts 
		if(ct > n) return check(n, cur, fa);
		ll ans = 0;
		for(int i = 0; i < n; i++){
			cur[ct] = i;
			ans = std::max(ans, dfs(n, ct + 1, cur, fa));
			cur[ct] = 0;
		}
		return ans;
	}
	void solve(){
		int n, m;
		std::cin >> n >> m;
		std::vector <int> fa(n + 5, 0);
		// std::vector <std::vector <int>> v(n + 5);
		for(int i = 2; i <= n; i++){
			std::cin >> fa[i];
			// v[i].push_back(fa[i]), v[fa[i]].push_back(i);
		}
		std::cout << dfs(n, 1, std::vector <int>(n + 5, 0), fa) << '\n';
	}
}
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	std::ios::sync_with_stdio(0);
	std::cin.tie(0);
	std::cout.tie(0);
	int T = 1;
	std::cin >> T;
	while(T--) cjdst::solve();
	return 0;
}

