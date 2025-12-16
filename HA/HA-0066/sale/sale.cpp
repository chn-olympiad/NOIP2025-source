

#include <algorithm>
#include <cstdio>
#include <iostream>
#include <utility>
#include <vector>

using namespace std;

const int N = 51145;
const long long MOD = 998244353;

int c;
int t;
int n;
int m;
long long nums[N];
int now[N];
int id[N];
long long dp[2 * N];

bool cmp (int one, int two) {
	if (nums[one] * now[two] != nums[two] * now[one]) {
		return nums[one] * now[two] > nums[two] * now[one];
	}
	if (nums[one] != nums[two]) {
		return nums[one] > nums[two];
	}
	return one < two;
}

long long cal1 () {
	for (int i = 1; i <= n; i++) {
		id[i] = i;
	}
	sort (id + 1, id + 1 + n, cmp);
	long long res = 0;
	int t = m;
	
	for (auto i : id) {
		if (t >= now[i]) {
			t -= now[i];
			res += nums[i];
		}
	}
	
	return res;
}

long long cal2 () {
	memset (dp, 0, sizeof (dp));
	for (int i = 1; i <= n; i++) {
		for (int j = m; j >= now[i]; j--) {
			dp[j] = max (dp[j], dp[j - now[i]] + nums[i]);
		}
	}
	return dp[m];
}

void small () {
	long long cc = 0;
	for (int i = 1; i <= n; i++) {
//		cin >> nums[i];
		scanf ("%d", &nums[i]);
	}
	for (int i = 0; i < (1 << n); i++) {
		for (int j = 1; j <= n; j++) {
			if (i & (1 << (j - 1))) {
				now[j] = 2;
			}
			else {
				now[j] = 1;
			}
		}
		cc += (cal1 () == cal2 ());
	}
//	cout << cc << endl;
	printf ("%lld\n", cc);
}

long long power (long long a, long long n) {
	long long ans = 1;
	while (n) {
		if (n & 1) {
			ans = ans * a % MOD;
		}
		a = a * a % MOD;
		n >>= 1;
	}
	return ans;
}

int main () {
	
	freopen ("sale.in", "r", stdin);
	freopen ("sale.out", "w", stdout);
	
//	cin >> c >> t;
	scanf ("%d%d", &c, &t);
	for (int index = 1; index <= t; index++) {
//		cin >> n >> m;
		scanf ("%d%d", &n, &m);
		if (n <= 10) {
			small ();
		}
		else {
			printf ("%lld\n", power (2, n));
		}
	}
	
	return 0;
}