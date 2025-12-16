#include<bits/stdc++.h>
using namespace std;
long long n, m, c, t;
long long p[5005];
long long cd[5005];
long long f(long long x) {
	long long l = 1,r = n, mid, ans;
	while (l <= r) {
		mid = (l + r) / 2;
		if (cd[mid] <= x) {
			ans = mid;
			r = mid - 1;
		} else {
			l = mid + 1;
		}
	}
	return ans;
}
long long f2(long long x) {
	long long l = 1,r = n, mid, ans;
	while (l <= r) {
		mid = (l + r) / 2;
		if (cd[mid] >= x) {
			ans = mid;
			l = mid + 1;
		} else {
			r = mid - 1;
			
		}
	}
	return ans;
}
bool cmp(int a, int b) {
	return a > b;
}
int main() {
	freopen("sale7.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	p[0] = 1;
	for (int i = 1 ; i <= 5000 ; i++) {
		p[i] = (2 * p[i - 1]) % 998244353;
	}
	bool flag1 = 1;
	cin >> c >> t;
	while (t--) {
		cin >> n >> m;
		for (int i = 1 ; i <= n ; i++) {
			cin >> cd[i];
		}
		for (int i = 1 ; i < n ; i++) {
			if (cd[i] != cd[i + 1]) flag1 = 0;
		}
		if (flag1) {
			cout << p[n] << endl;
		}
		if (m == 2) {
			long long ans = 0;
			sort(cd + 1, cd + 1 + n, cmp);
			if (cd[1] >= cd[2] * 2) {
				cout << p[n] << endl;	
			}
			else if (cd[1] >= cd[2] + cd[3]) {
				cout << (3 * p[n - 2]) % 998244353 << endl;
			}
			else if (cd[1] < cd[2] + cd[3]) {
				for (int i = 2 ; i < f2(cd[1] / 2) ; i++) {
					ans += (((p[f2(cd[1] - cd[i]) - i] - 1) * p[n - f2(cd[1] - cd[i])]) % 998244353);
				}
				cout << (ans + p[n - 1] + p[n - f(cd[1] / 2) + 1]) % 998244353 << endl;
			}
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

