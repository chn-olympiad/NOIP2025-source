#include <bits/stdc++.h>
namespace cjdst{
	typedef long long ll;
	typedef std::pair <int, int> pii;
	typedef std::pair <ll, ll> pll;
	ll dfs(ll cur, int n, std::vector <pll> a){// 爆搜，O(n*2^m)，预计得分 25pts 
		ll ans = 0;
		for(int i = 1; i <= n; i++){
			if(cur >= a[i].first){
				cur -= a[i].first;
				std::swap(a[i].first, a[i].second);
				ans = std::max(ans, dfs(cur, n, a) + 1);
				std::swap(a[i].first, a[i].second);
				cur += a[i].first;
			}
		}
		return ans;
	}
	bool cmp(pll &x, pll &y){
		return (x.first + x.second < y.first + y.second);
	}
	void solve(){
		ll n, m;
		std::cin >> n >> m;
		std::vector <pll> a(n + 5);
		for(int i = 1; i <= n; i++){
			std::cin >> a[i].first >> a[i].second;
		}
		std::sort(a.begin() + 1, a.begin() + n + 1, cmp);// 贪心，O(nlogn)，预期得分 100pts 
		std::priority_queue <ll, std::vector <ll>, std::greater <ll>> q;
		for(int i = 1; i <= n; i++){
			q.push(a[i].first);
		}
		ll cur = 0, ans = m / (a[1].first + a[1].second) * 2;
		while(!q.empty()){
			if(m < q.top()) break;
			m -= q.top(), q.pop(), cur++;
			ans = std::max(ans, cur + m / (a[1].first + a[1].second) * 2);
		}
		std::cout << ans << '\n';
	}
}
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	std::ios::sync_with_stdio(0);
	std::cin.tie(0);
	std::cout.tie(0);
	int T = 1;
	// std::cin >> T;
	while(T--) cjdst::solve();
	return 0;
}

