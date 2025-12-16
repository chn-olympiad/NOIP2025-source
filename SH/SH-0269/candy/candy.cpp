#include <bits/stdc++.h>
using namespace std;
const int MAXN = 1e5+10;
int n, c[MAXN][2];
long long m, ans;
vector<int>vec2;
bool cmp(pair<int, int> a, pair<int, int> b) {
	return a.first < b.first;
}
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d %lld", &n, &m);
	int c2min = 2147483647;
	vector<pair<int, int>> vec;
	for (int i = 1; i <= n; ++i) {
		scanf("%d %d", &c[i][1], &c[i][0]);
		vec.push_back({c[i][1], c[i][0]});
		c2min = min(c[i][0] + c[i][1], c2min);
		vec2.push_back(c[i][1]);
	}
	ans += 2 * (m / (long long)c2min);
	long long pirs = ans / 2;
	m %= c2min;
	sort(vec.begin(), vec.end(), cmp);
	sort(vec2.begin(), vec2.end());
	int i = 0;
	for (; i < vec2.size() && m - vec2[i] >= 0; ++i) {
//		cout << vec2[i] << "  1;\n";
		m -= vec2[i];
		ans++;
	}
	
//	cout << "m:" << m << " ans:" << ans << " i:" << i << "\n";
	long long pirfir = pirs, ansfir = ans;
	while(pirs > 0) {
		pirs--;
		m += c2min;
		long long anstmp = ansfir - 2 * (pirfir - pirs), mp = m;
		for (int j = i; j < vec2.size() && mp - vec2[j] >= 0; ++j) {
//			cout << anstmp << " " << vec2[j] << " " << mp << "  2;\n";
			mp -= vec2[j];
			anstmp++;
		}
		ans = max(ans, anstmp);
	}
	cout << ans;
	return 0;
}
