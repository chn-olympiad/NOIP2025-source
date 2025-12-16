#include <bits/stdc++.h>
using namespace std;

struct candy {
	int odd;
	int even;
	
	candy(int _o, int _e) : odd(_o), even(_e) {}
	candy() {}
};

int n;
long long m;
vector<candy> candies;

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	cin >> n >> m;
	for (int i = 0; i < n; i++) {
		int o, e; cin >> o >> e;
		candies.push_back(candy(o, e));
	}
	
	vector<pair<int, int>> sums;
	for (int i = 0; i < n; i++) {
		sums.push_back(make_pair(candies[i].odd + candies[i].even, i));
	}
	sort(sums.begin(), sums.end(), [](pair<int, int> a, pair<int, int> b) {
		return a.first < b.first;
	});
	
	int minimumIndex = sums[0].second;
	int maxBuy = 0, counter = 1;
	while (m > 0) {
		if (counter % 2 == 0) {
			m -= candies[minimumIndex].odd;
			counter++;
		} else {
			m -= candies[minimumIndex].even;
			counter++;
		}
		
		if (m < 0) {
			continue;
		} else {
			maxBuy++;
		}
	}
	
	cout << maxBuy << endl;
	
	return 0;
}
