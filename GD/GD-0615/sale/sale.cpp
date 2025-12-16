#include <bits/stdc++.h>

using namespace std;

struct candy {
//	int price, actual;
	double price, actual, ppr;  // ppr: performance-price ratio
};

int c, t, n, m, a[5090], theoretical_max, actual_max;
//int plans[1050][15], nplans;
int v[15], w[15], dp[35], res, cm, counter;
vector <vector <int>> plans;
vector <int> vctr;
vector <candy> candies;
candy currCandy;

bool cmp(candy ca, candy cb) {
	if (ca.ppr != cb.ppr) return ca.ppr > cb.ppr;
	else return ca.price > cb.price;
}

void dfs(int p, int curr, vector <int> currplan) {
	currplan.push_back(curr);
	if (p == n - 1) {
		plans.push_back(currplan);
		return;
	}
	dfs(p + 1, 1, currplan);
	dfs(p + 1, 2, currplan);
}

void makePlans() {
	dfs(0, 1, vctr);
	dfs(0, 2, vctr);
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin >> c >> t;
	for (int ti = 0; ti < t; ti++) {
		plans.clear();
		res = 0;
		cin >> n >> m;
		if (n > 10) {
			return 0;  // give up
		}
		cm = m;
		for (int i = 0; i < n; i++) {
			cin >> a[i];
		}
		makePlans();
		for (vector <int> plan : plans) {
			m = cm;
			for (int &i : dp) i = 0;
			candies.clear();
			for (int i = 0; i < n; i++) {
				w[i] = plan[i];
				v[i] = a[i];
			}
			counter = 0;
			for (int item : plan) {
				for (int i = m; i >= item; i--) {
					dp[i] = max(dp[i], dp[i - w[counter]] + v[counter]);
				}
				counter++;
			}
			theoretical_max = dp[m];
			actual_max = 0;
			for (int i = 0; i < n; i++) {
				currCandy.price = plan[i];
				currCandy.actual = a[i];
				currCandy.ppr = currCandy.actual / currCandy.price;
//				cout << currCandy.ppr << ' ';
				candies.push_back(currCandy);
			}
//			cout << endl;
			sort(candies.begin(), candies.end(), cmp);
			for (candy thisCandy : candies) {
//				cout << thisCandy.ppr << ' '; 
				if (m >= thisCandy.price) {
					actual_max += thisCandy.actual;
					m -= thisCandy.price;
				}
			}
//			cout << endl << actual_max << endl;
//			cout << theoretical_max << ' ' << actual_max << endl; 
			res += (theoretical_max <= actual_max);
		}
		cout << res << endl;
	}
//	n = 10;
//	dfs(0, 1, v);
//	dfs(0, 2, v);
//	for (vector <int> currplan : plans) {
//		for (int curr : currplan) {
//			cout << curr << ' ';
//		}
//		cout << endl;
//	}
	return 0;
}

