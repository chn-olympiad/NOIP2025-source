#include <cstdio>
#include <iostream>
#include <array>
#include <vector>
#include <set>
#include <algorithm>

template <std::size_t n>
using Graph = std::array<std::vector<int>, n>;

using ll = long long;

constexpr int MAXN = 8010;

int n, m;
Graph<MAXN> tree;

void input() {
	scanf("%d%d", &n, &m);
	int p;
	for(int i = 2; i <= n; i++) {
		scanf("%d", &p);
		tree[p].push_back(i);
	}
}

namespace BaoLi {

ll ans;

std::array<ll, MAXN> cost, test;

std::set<ll> calc(int u) {
	ll tmp = 0;
	std::set<ll> set;
	for(auto& p : tree[u]) {
		std::set<ll> sub = calc(p);
		tmp += test[p];

		if(sub.size() > set.size()) std::swap(sub, set);
		for(auto& v : sub) set.insert(v);
	}
	set.insert(cost[u]);
	int lst = 0;
	for(auto& p : set) {
		if(p != lst) {
			break;
		}
		lst++;
	}
	tmp += lst;
	test[u] = tmp;
	// std::cout << "Calc " << u << ' ' << lst << ' ' << tmp << "\n";
	return set;
}

void Dfs(int now) {
	if(now == n+1) {
		calc(1);
		ans = std::max(ans, test[1]);
		return ;
	}
	for(int i = 0; i < n; i++) {
		cost[now] = i;
		Dfs(now+1);
	}
}

void work() {
	ans = 0;
	Dfs(1);
	printf("%lld\n", ans);
}

};

namespace TanXin {

std::array<ll, MAXN> cost, lst, test;

int Dfs(int u, int fa) {
	if(tree[u].empty()) {
		cost[u] = lst[fa];
		lst[fa]++;
		return cost[u];
	}
	std::sort(tree[u].begin(), tree[u].end(), [&](const int& a, const int& b) {
		return tree[a].size() > tree[b].size();		
	});
	int mx = 0;
	for(auto& v : tree[u]) {
		mx = std::max(Dfs(v, u), mx);
		lst[u] = mx+1;
	}
	cost[u] = lst[u];
	return cost[u];
}

std::set<ll> calc(int u) {
	ll tmp = 0;
	std::set<ll> set;
	for(auto& p : tree[u]) {
		std::set<ll> sub = calc(p);
		tmp += test[p];

		if(sub.size() > set.size()) std::swap(sub, set);
		for(auto& v : sub) set.insert(v);
	}
	set.insert(cost[u]);
	int lst = 0;
	for(auto& p : set) {
		if(p != lst) {
			break;
		}
		lst++;
	}
	tmp += lst;
	test[u] = tmp;
	// std::cout << "Calc " << u << ' ' << lst << ' ' << tmp << "\n";
	return set;
}

void work() {
	lst.fill(0);
	Dfs(1, 0);
//	for(int i = 1; i <= n; i++) {
//		std::cout << cost[i] << ' ';
//	}
//	std::cout << "\n";
	test.fill(0);
	calc(1);
	printf("%lld\n", test[1]);
}

};

void work() {
//	if(n <= 7) BaoLi::work();
//	else 
		TanXin::work();
}

void clear() {
	for(auto& p : tree) p.clear();
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out","w",stdout);
	int T;
	scanf("%d", &T);
	while(T--) {
		input();
		work();
		clear();
	}
	return 0;
}
