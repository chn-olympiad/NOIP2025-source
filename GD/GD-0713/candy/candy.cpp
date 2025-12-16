#include<bits/stdc++.h>
#define LL long long

using namespace std;

const int maxn = 1e5 + 10;

int n;
LL m;

LL a[maxn], b[maxn];
LL sum[maxn]; // take i with the cost of calc[i]

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> a[i] >> b[i];
	}
	
	LL min2 = 1e10;
	for (int i = 1; i <= n; i++) {
		min2 = min(min2, a[i] + b[i]);
	}
	
	sort(a+1, a+1+n);
	
	for (int i = 1; i <= n; i++) {
		sum[i] = sum[i-1] + a[i];
	}
	
	LL res = 0;
	for (int i = 0; i <= n; i++) {
		LL calc;
		if (sum[i] > m) {
			calc = 0;
			break;
		} else {
			LL res = m - sum[i];
			calc = res / min2 * 2;
		}
		res = max(res, i + calc);
	}
	
	cout << res << endl;
	
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}

// n => 1e5
// m => 1e18
// x, y => 1e9
// task A => x_i == y_i ==> pick the most efficient one
// task B => x_i >= y_i

/*

2 10
4 1
3 3

-> 4
*/

/*

3 15
1 7
2 3
3 1

-> 8

*/

/*

3 9
10 9
3 6
9 10

-> 2

*/

/*

3 7
2 10
5 4
1 5

-> 3

*/
