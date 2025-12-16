#include <algorithm>
#include <iostream>
#include <vector>
#include <queue>

using namespace std;

vector<pair<long long, long long>> in;
priority_queue<pair<double, long long>, vector<pair<double, long long>>, greater<pair<double, long long>>> use;
long long n, m;

signed main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("candy7.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	in.resize(n);
	for(auto &i: in)
		cin >> i.first >> i.second;
	long long ans = 0;
//	sort(in.begin(), in.end(), [](const pair<int, int> &a, const pair<int, int> &b) noexcept -> bool {
//		return (a.frist < a.second) ? static_cast<double>(a.first) : (a.first + a.second) / 2. < (b.first < b.second) ? static_cast<double>(b.first) : (b.first + b.second) / 2.;
//	});
	for(unsigned i = 0; i < n; ++i) {
		use.push({static_cast<double>(in[i].first), i});
		use.push({(in[i].first + in[i].second) / 2., i});
	}
//	sort(use.begin(), use.end()
////		, [&](const pair<long long, long long> &a, const pair<long long, long long> &b) noexcept -> bool {
////			if((in[a.second].first != a.first && in[b.second].first != b.first) || (in[a.second].first == a.first && in[b.second].first == b.first))
////				return a < b;
////			return in[a.second].first != a.first;
////		}
//	);
//	cerr << "use = ";
//	for(const auto &i: use) {
//		cerr << '[' << in[i.second].first << ',' << in[i.second].second << ']' << endl;
//	}
//	cerr << endl;
	priority_queue<int, vector<int>, greater<int>> vis;
	while(!use.empty()) {
		auto i = use.top();
		use.pop();
//		cerr << "try to buy " << i.second << '[' << in[i.second].first << ',' << in[i.second].second << ']' << endl;
//		if(i.first > m)
//			break;
		if(in[i.second].first == in[i.second].second) {
//			cerr << "buy same " << m / static_cast<long long>(i.first) << " each cost " << i.first << endl;
			ans += m / static_cast<long long>(i.first);
			m %= static_cast<long long>(i.first);
		} else if(i.first != in[i.second].first) {
//			cerr << "buy % 2 " << m / static_cast<long long>(i.first * 2) * 2 << " each cost " << i.first << endl;
			ans += m / static_cast<long long>(i.first * 2) * 2;
			m %= static_cast<long long>(i.first * 2);
		} else {
//			cerr << "buy one " << i.second << " each cost " << i.first << endl;
			vis.push(in[i.second].second);
//			use.push({});
			ans += m >= i.first;
			if(m >= i.first)
				m -= i.first;
		}
//		cerr << "lest m " << m << " ans = " << ans << endl;
	}
//	while(!vis.empty() && vis.top() <= m) {
//		++ans;
//		m -= vis.top();
//		vis.pop();
//	}
	cout << ans;
	cerr << ans;
	return 0;
}

