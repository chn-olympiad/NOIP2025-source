#include <cstdio>
#include <iostream>
#include <array>
#include <set>
#include <queue>

using ll = long long;

template <typename Tp>
using MinRootQueue = std::priority_queue<Tp, std::vector<Tp>, std::greater<Tp>>;

constexpr int MAXN = 1e5 + 10;

int n;
ll m;
std::array<std::pair<ll, ll>, MAXN> a;

void input() {
	scanf("%d%lld", &n, &m);
	for(int i = 1; i <= n; i++) {
		scanf("%lld%lld", &a[i].first, &a[i].second);
	}
}

MinRootQueue<std::pair<ll, int>> fir;
int pair_min_cost;
std::multiset<ll> rest;

ll pairCost(int idx) {
	return a[idx].first + a[idx].second;
}

ll calcRest() {
	ll ans = m / pairCost(pair_min_cost);
	ans *= 2;
	ll now = m % pairCost(pair_min_cost);
	for(auto& p : rest) {
		if(now >= p) now -= p, ans++;
		else break;
	}
	return ans;
}

void work() {
	ll ans = 0;
	for(int i = 1; i <= n; i++) {
		fir.push(std::make_pair(a[i].first, i));
		if(pair_min_cost == 0) pair_min_cost = i;
		else if(pairCost(pair_min_cost) > pairCost(i)) {
			pair_min_cost = i;
		}
		rest.insert(a[i].first);
	}
	ans = calcRest();
//	std::cout << ans << ' ';
	for(int i = 1; i <= n; i++) {
		std::pair<ll, int> u = fir.top();
		if(m < u.first) break;
		m -= u.first;

		fir.pop();
		rest.erase(rest.lower_bound(u.first));
		rest.insert(a[u.second].second);

		ans = std::max(ans, calcRest() + i);
	//	std::cout << ans << ' ';
	}
	printf("%lld\n", ans);
}

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out","w",stdout);
	input();
	work();
	return 0;
}
