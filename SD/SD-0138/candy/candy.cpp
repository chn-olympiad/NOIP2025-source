#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 110000;
int n, mn = 2e9, flag, lst = -1;
ll m, ans, nd;
struct node {
	int x, y;
	int sum;
} a[N];
bool cmp(node A, node B) {
	return A.x < B.x;
}
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	for (int i = 1; i <= n; i++) {
		scanf("%d%d", &a[i].x, &a[i].y);
		a[i].sum = a[i].x + a[i].y;
		mn = min(mn, a[i].sum);
	}
	sort(a + 1, a + n + 1, cmp);
	for (int i = 1; i < n; i += 2) {
		if (a[i].x + a[i + 1].x > mn) break;
		nd += a[i].x + a[i + 1].x;
	}
	if (m <= nd) {
		for (int i = 1; i < n; i += 2) {
			if (a[i].x + a[i + 1].x > mn) {
				ans += m / mn * 2;
				m %= mn;
				if (m >= a[i].x) {
					ans++;
					m -= a[i].x;
					lst = a[i].x;
				}
				flag = 1;
				break;
			}
			if (m >= a[i].x + a[i + 1].x) {
				m -= (a[i].x + a[i + 1].x);
				ans += 2;
				lst = a[i + 1].x;
			} else if (m >= a[i].x) {
				ans += m / mn * 2;
				m %= mn;
				if (m >= a[i].x) {
					ans++;
					m -= a[i].x;
					lst = a[i].x;
				}
				flag = 1;
				break;
			} else break;
		}
		ans += m / mn * 2;
		m %= mn;
		if (flag == 0 && (n & 1) && m >= a[n].x) {
			ans++;
			m -= a[n].x;
			lst = a[n].x;
		}
		if (lst != -1) {
			if (lst + m > mn) {
				ans++;
			}
		}
		printf("%lld", ans);
		return 0;
	}
	m -= nd;
	ans += m / mn * 2;
	m %= mn;
	for (int i = 1; i < n; i += 2) {
		if (a[i].x + a[i + 1].x > mn) {
			if (m >= a[i].x) {
				ans++;
				m -= a[i].x;
				lst = a[i].x;
			}
			flag = 1;
			break;
		}
		ans += 2;
		lst = a[i + 1].x;
	}
	if (flag == 0 && (n & 1) && m >= a[n].x) {
		ans++;
		m -= a[n].x;
		lst = a[n].x;
	}
	if (lst != -1) {
		if (lst + m > mn) {
			ans++;
		}
	}
	printf("%lld", ans);
	return 0;
}
