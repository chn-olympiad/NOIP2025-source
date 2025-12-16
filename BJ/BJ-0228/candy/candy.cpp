#include <bits/extc++.h>

#define FILE
//#define DEBUG

#ifdef DEBUG
#endif

int main() {
#define int long long
	std::ifstream fin("candy.in");
	std::ofstream fout("candy.out");
#ifndef FILE
#define fin std::cin
#define fout std::cout
#endif
	int n, m;
	fin >> n >> m;
	using pii = std::pair<int, int>;
	std::vector<pii> p(n + 1);
	std::priority_queue<pii, std::vector<pii>, std::greater<>> que;
	for (int i = 1; i <= n; ++i) {
		int x, y;
		fin >> x >> y;
		que.emplace(x, y);
		p.at(i) = {x, y};
	}
	std::sort(p.begin() + 1, p.end(), [](pii x, pii y) {
		if (x.first + x.second == y.first + y.second) {
			return x < y;
		}
		return x.first + x.second < y.first + y.second;
	});
	int min = std::min(p.at(1).first, p.at(1).second);
	int min_sum = p.at(1).first + p.at(1).second;
#ifdef DEBUG2
	for (int i = 1; i <= n; ++i) {
		fout << p.at(i).first + p.at(i).second << " ";
	}
	fout << "\n";
	fout << p.at(1).first << " " << p.at(1).second << ": " << min_sum << "\n";
#endif
#ifdef DEBUG
	fout << "min_sum: " << min_sum << "\n\n";
#endif
	int ans = 0;
	while (m >= que.top().first) {
		auto now = que.top();
		que.pop();
		que.emplace(now.second, now.first);
		int now_sum = now.first + que.top().first;
#ifdef DEBUG
		fout << "will buy " << que.top().first << " next\n";
		fout << "now_sum: " << now_sum << "\n";
#endif
		if (m >= min_sum && now_sum > min_sum) {
			int tmp = m / min_sum * 2;
			m %= min_sum;
#ifdef DEBUG
			fout << tmp << " [" << p.at(1).first << ", " << p.at(1).second << "]\n";
#endif
			ans += tmp;
			continue;
		}
		++ans;
		m -= now.first;
#ifdef DEBUG
		fout << "1 [" << now.first << ", " << now.second << "]\n\n";
#endif
	}
	fout << ans << std::endl;
	return 0;
}
