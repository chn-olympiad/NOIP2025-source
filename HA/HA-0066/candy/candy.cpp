

#include <algorithm>
#include <cstdio>
#include <iostream>
#include <utility>
#include <vector>

using namespace std;

const int N = 114514;
const int M = 23333;

long long n;
long long m;
long long nums[2][N];
long long res;

int main () {
	
	freopen ("candy.in", "r", stdin);
	freopen ("candy.out", "w", stdout);
	
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> nums[0][i] >> nums[1][i];
		nums[1][i] += nums[0][i];
	}
	
	sort (nums[0] + 1, nums[0] + 1 + n);
	sort (nums[1] + 1, nums[1] + 1 + n);
	
	for (int i = 1; i <= n; i++) {
		nums[0][i] += nums[0][i - 1];
	}
	
	for (int i = 0; i <= n; i++) {
		if (nums[0][i] <= m) {
			res = max (res, i + (m - nums[0][i]) / nums[1][1] * 2);
		}
	}
	
	cout << res << endl;
	
	return 0;
}