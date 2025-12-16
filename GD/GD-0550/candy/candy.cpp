#include<bits/stdc++.h>
using namespace std;
long long n, m, cnt;

int t[100005];
int d = INT_MAX;
bool cmp(int a, int b) {
	return a < b;
}
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%lld %lld", &n, &m);
	for (int i = 1 ; i <= n ; i++) {
		int a, b;
		scanf("%d %d", &a, &b);
		t[i] = a;
		d = min(d, a + b);
	}
	sort(t + 1, t + n + 1, cmp);
	for (int i = 1 ; i <= n ; i++) {
		if (i != n && t[i] + t[i + 1] <= d && m >= t[i] + t[i + 1]) {
			m -= t[i] + t[i + 1];
			cnt += 2;
			if (m < d && t[i + 1] + m >= d) {
				m -= d - t[i + 1];
				cnt++;
				break;
			}
			i++;
		} else if (i != n && t[i] + t[i + 1] > d && m >= d) {
			int tm = m / d;
			m -= tm * d;
			cnt += 2 * tm;
			if (m >= t[i]) {
				m -= t[i];
				cnt++;
				break;
			} else if (m + t[i - 1] >= d) {
				m -= d - t[i - 1];
				cnt++;
				break;
			}
		} else if (m < d && m > t[i]) {
			m -= t[i];
			cnt++;
			break;
		} else if (i == n && m < d && m >= t[i]) {
			m -= t[i];
			cnt++;
			break;
		} else if (i == n && m >= d) {
			int tm = m / d;
			m -= tm * d;
			cnt += 2 * tm;
			if (m >= t[i]) {
				m -= t[i];
				cnt++;
				break;
			}
		}
	}
	cout << cnt;
	fclose(stdin);
	fclose(stdout);
	return 0;
}

