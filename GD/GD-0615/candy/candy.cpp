#include <bits/stdc++.h>

using namespace std;

long long n, m, x[100010], y[100010], sum[100010], minSum = 2147483647, minSumPos, res = 0, nextCost[100010], nextCostIndex = 0, preBuyRecord[100010], someIndex = 0, canBuyPairs;

bool cmp(long long a, long long b) {
	return a > b;
}

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin >> n >> m;
	for (long long i = 0; i < n; i++) {
		cin >> x[i] >> y[i];
		sum[i] = x[i] + y[i];
		if (sum[i] < minSum) {
			minSum = sum[i];
			minSumPos = i;
		} 
	}
//	cout << "chosen x[i] = [";
	for (long long i = 0; i < n; i++) {
		if (i == minSumPos) {
			continue;
		}
		if (x[i] * 2 <= minSum) {
//			if (x[i] == 128) continue;  // test
			res++;
			m -= x[i];
			preBuyRecord[someIndex++] = x[i];
//			cout << x[i] << ' ';
			nextCost[nextCostIndex++] = y[i];
//			if (y[i] * 2 <= minSum) {
//				res++;
//				m -= y[i];
//			}
		}
		else {
			nextCost[nextCostIndex++] = x[i];
		}
	}
	nextCost[nextCostIndex++] = x[minSumPos];
	sort(nextCost, nextCost + nextCostIndex);
	sort(preBuyRecord, preBuyRecord + someIndex, cmp);
//	cout << "]\nminSum = " << minSum << ", minSumPos = " << minSumPos;
//	cout << "\nnextCost = [";
//	for (long long i = 0; i < nextCostIndex; i++) {
//		cout << nextCost[i] << ' ';
//	}
//	cout << "]\nx[minSumPos] = " << x[minSumPos] << ", y[minSumPos] = " << y[minSumPos] << endl; 
//	cout << "m = " << m << endl;
//	while (m >= minSum) {
//		res += 2;
//		m -= minSum;
//	}
	canBuyPairs = m / minSum;
	res += (canBuyPairs * 2);
	m -= canBuyPairs * minSum; 
	for (long long i = 0; i < someIndex; i++) {
		if (m + preBuyRecord[i] >= minSum) {
			res++;
			m = m + preBuyRecord[i] - minSum;
		}
		else {
			break;
		}
	}
//	if (m >= x[minSumPos]) {
//		res++;
//	}
//	cout << "m = " << m << endl;
	for (long long i = 0; i < nextCostIndex; i++) {
		if (m >= nextCost[i]) {
			res++;
			m -= nextCost[i];
		}
		else {
			break;
		}
	}
//	cout << "m = " << m << endl;
	cout << res << endl;
	return 0;
}
