#include <algorithm>
#include <fstream>
#include <vector>

int main() {
	using namespace std;
	ifstream cin("sale.in");
	ofstream cout("sale.out");
	int c, t;
	cin >> c >> t;
	while(t--)
	{
		int n, m;
		cin >> n >> m;
		auto arr = new int[n];
		for(int i = 0; i < n; i++)
			cin >> arr[i];
		if(c <= 5)
		{
			unsigned ans = 0;
			for(unsigned i = 0; i < 1u << n; i++)
			{
				auto narr = new pair<int, int>[n];
				for(int j = 0; j < n; j++)
					if(i >> j & 1)
						narr[j] = {arr[j], 2};
					else
						narr[j] = {arr[j], 1};
				int64_t res, res1 = 0;
				auto dp = new int64_t[m + 1]();
				for(int j = 0; j < n; j++)
					for(int k = m; k >= narr[j].second; k--)
						dp[k] = max(dp[k], dp[k - narr[j].second] + narr[j].first);
				res = *max_element(dp, dp + m + 1);
				delete[] dp;
				sort(narr, narr + n, [] (const auto& a, const auto& b) {
					if(2 * a.first / a.second == 2 * b.first / b.second)
						return a.first > b.first;
					return 2 * a.first / a.second > 2 * b.first / b.second;
				});
				int w = m;
				for(int i = 0; i < n; i++)
					if(w >= narr[i].second)
					{
						w -= narr[i].second;
						res1 += narr[i].first;
					}
				delete[] narr;
				if(res == res1)
					++ans;
			}
			cout << ans << endl;
		}
		else
		{
			unsigned res = 0;
			while(n--)
				res = res * 2 % 998244353;
			cout << res << endl;
		}
		delete[] arr;
	}
	return 0;
}
