#include <algorithm>
#include <cstdint>
#include <fstream>

struct Candy{
	int x, y;
};

int main() {
	using namespace std;
	ifstream cin("candy.in");
	ofstream cout("candy.out");
	int n;
	int64_t m;
	cin >> n >> m;
	auto arr = new Candy[n];
	for(int i = 0; i < n; i++)
		cin >> arr[i].x >> arr[i].y;
	sort(arr, arr + n, [] (const auto& a, const auto& b) {
		return a.x + a.y < b.x + b.y;
	});
	int64_t pd = arr[0].x + arr[0].y;
	sort(arr, arr + n, [] (const auto& a, const auto& b) {
		return a.x < b.x;
	});
	auto sumfirst = new int64_t[n];
	sumfirst[0] = arr[0].x;
	for(int i = 1; i < n; i++)
		sumfirst[i] = sumfirst[i - 1] + arr[i].x;
	int64_t ans = 0, right = 0;
	for(int i = 0; i <= m; i++)
	{
		while(right < n && sumfirst[right] <= i)
			++right;
		ans = max(ans, (m - i) / pd * 2 + right);
	}
	cout << ans << endl;
	delete[] sumfirst;
	delete[] arr;
	return 0;
}
