#include <iostream>
#include <vector>
#include <algorithm>
#include <map>

int n, id;
long long m, price, price2;
std::vector<std::pair<int, int>> one;
bool bought;

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	std::cin>>n>>m; price = 1e18;
	for (int i = 1; i <= n; i++) {
		long long x, y; std::cin>>x>>y;
		one.push_back({x, i});
		if (x + y < price) id = i, price = x + y, price2 = y;
		if (x + y == price && x < price - price2) id = i, price2 = y;
	}
	std::sort(one.begin(), one.end());

	int ans = 0, i = 0;
	for (; i < one.size(); i++) {
		if (one[i].first > price / 2) break;
		if (one[i].second == id) bought = true;
		if (m < one[i].first) break;
		ans++, m -= one[i].first;
	}

	if (bought) ans++, m -= price2;
	int tmp = m / price; m -= tmp * price;
	if (price - price2 < one[i].first && m >= price - price2)
		ans++, m -= price - price2;
	for (; i < one.size(); i++) {
		if (m < one[i].first) break;
		ans++, m -= one[i].first;
	}
	std::cout<<ans + 2 * tmp<<"\n";
}