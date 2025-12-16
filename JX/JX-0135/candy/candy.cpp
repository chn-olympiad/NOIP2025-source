// Luogu: System32
#include <bits/extc++.h>
using namespace std;

using i64 = long long;
#define sr cin
#define sw cout
#define endl '\n'

struct node {
	int a, b;
	bool operator<(node x) {
		return a < x.a;
	}
} nums[100010];

int main() {
	ios::sync_with_stdio(false);
	freopen("candy.in","r", stdin);
	freopen("candy.out","w", stdout);
	int n;
	i64 m;
	sr >> n >> m;
	sw.flush();
	int mi2 = INT_MAX;
	for (int i = 1; i <= n; i++) {
		sr >> nums[i].a >> nums[i].b;
		mi2 = min(mi2, nums[i].a + nums[i].b);
	}
	sort(nums + 1, nums + n + 1);
	i64 ans = 0;
	for (int i = 0; i <= n; i++) {
		m -= nums[i].a;
		ans = max(ans, i + m / mi2 * 2);
	}
	sw << ans << endl;
	return 0;
}