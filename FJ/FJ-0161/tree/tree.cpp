#include <bits/stdc++.h>
const int N = 10;
int t, n, m;
std::vector<int> e[N];
int main() {
	std::cin >> t;
	while(t--) {
		std::cin >> n >> m;
		for(int i = 1; i < n; i++) {
			int p;
			std::cin >> p;
			e[p].push_back(i);
		}
		
	}
	return 0;
}
