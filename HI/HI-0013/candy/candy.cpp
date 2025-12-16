#include <bits/stdc++.h>
using namespace std;

struct Node {
	long long x;
	long long y;
};

long long n, m;
Node a[200050];
Node aa[200050];

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);

	scanf("%lld%lld", &n, &m);
	for (long long i = 1; i <= n; i ++) {
		scanf("%lld%lld", &a[i].x, &a[i].y);
	}

	long long minn = a[1].x + a[1].y;
	long long idx = 1;
	for (long long i = 1; i <= n; i ++) {
		if (a[i].x + a[i].y < minn) {
			minn = a[i].x + a[i].y;
			idx = i;
		}
	}
	
	long long on = 0;
	for (long long i = 0; i <= n; i ++) {
		if (i == idx) {
			on = -1;
			continue;
		}
		aa[i] = a[i + on];	
	}

	long long cnt = 0;
	for (long long i = 1; i < n; i += 2) {
		if (i == idx) i ++;
		
		if (aa[i].x + aa[i + 1].x <= aa[idx].x + aa[idx].y) {
			if (m >= aa[i].x + aa[i + 1].x) {
				m -= aa[i].x + aa[i + 1].x;
				cnt += 2;
			}
		}
	}
	
	cnt += m / (a[idx].x + a[idx].y) * 2;
	m = m % (a[idx].x + a[idx].y);
	
	if (m >= a[idx].x) {
		cnt ++;
	}
	
	printf("%lld", cnt);
	return 0;
}
