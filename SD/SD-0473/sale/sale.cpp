#include <algorithm>
#include <iostream>
#include <vector>
#include <tuple>

using namespace std;
constexpr int mxn = 5000 + 1;
constexpr int mxt = 5e4 + 1;
constexpr int mxm = 2 * mxn - 1;
constexpr long long mod = 998244353;

inline bool is_max(vector<tuple<int, int, int>> in) noexcept;
inline bool add_one() noexcept;
inline long long fast_pow(const long long low, const long long up) noexcept;

int c, t;
int n, m;
vector<tuple<int, int, int>> in;

signed main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> t;
	while(t--) {
		cin >> n >> m;
		in.resize(n);
		long long ans = 0;
		for(int i = 0, a; i < n; ++i) {
			cin >> a;
			in[i] = tuple<int, int, int>(a, 1, i);
		}
		if(c == 18) {
			cout << fast_pow(2, n) << '\n';
			continue;
		}
		get<2 - 1>(in[0]) = 0;
		while(add_one())
			ans += is_max(in);
		cout << ans << '\n';
//		cerr << ans << '\n';
	}
	return 0;
}

inline bool is_max(vector<tuple<int, int, int>> in) noexcept {
	vector<long long> f;
	f.resize(m + 1);
//	cerr << "now = ";
//	for(const auto &i: in)
//		cerr << '[' << get<0>(i) << ',' << get<1>(i) << ',' << get<2>(i) << ']';
//	cerr << endl;
	sort(in.begin(), in.end(), [](const tuple<int, int, int> &a, const tuple<int, int, int> &b) noexcept -> bool {
		if(get<1 - 1>(a) / static_cast<double>(get<2 - 1>(a)) != get<1 - 1>(b) / static_cast<double>(get<2 - 1>(b)))
			return get<1 - 1>(a) / static_cast<double>(get<2 - 1>(a)) > get<1 - 1>(b) / static_cast<double>(get<2 - 1>(b));
		if(get<1 - 1>(a) != get<1 - 1>(b))
			return get<1 - 1>(a) > get<1 - 1>(b);
		return get<3 - 1>(a) < get<3 - 1>(b);
	});
	for(int now = 1; now <= n; ++now)
		for(int i = m; i >= get<2 - 1>(in[now - 1]); --i)
			f[i] = max(f[i], f[i - get<2 - 1>(in[now - 1])] + get<1 - 1>(in[now - 1]));
//	cerr << "right ans = " << f[m] << endl;
	long long m2 = m, ans = 0;
	for(int now = 1; now <= n; ++now)
		if(m2 >= get<2 - 1>(in[now - 1]))
			m2 -= get<2 - 1>(in[now - 1]), ans += get<1 - 1>(in[now - 1]);
//	cerr << "cur ans =   " << ans << endl;
	return ans == f[m]; 
}

inline bool add_one() noexcept {
	++get<2 - 1>(in[0]);
	bool up = false;
	for(auto &i: in) {
		get<2 - 1>(i) += up;
		up = false;
		if(get<2 - 1>(i) > 2) {
			get<2 - 1>(i) = 1;
			up = true;
		}
	}
	return !up;
}

inline long long fast_pow(const long long low, const long long up) noexcept {
	if(up == 2)
		return low * low % mod;
	if(up == 1)
		return low;
	long long result = fast_pow(low, up >> 1);
	(result *= result) %= mod;
	if(up & 1)
		(result *= low) %= mod;
	return result;
}

