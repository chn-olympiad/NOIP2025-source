#include <bits/stdc++.h>
using namespace std;

typedef long long LL;

const int MAXN = 1e5 + 5;
const int INF = 2e9;

int n;
LL m;

struct Candy {
	int id, x, y;
	
	Candy(int _id = 0, int _x = 0, int _y = 0) {
		id = _id;
		x = _x;
		y = _y;
	}
	
	bool operator < (const Candy &c) const {
		return x > c.x;
	}
} a[MAXN];

bool cmp(Candy c1, Candy c2) {
	if (c1.x + c1.y != c2.x + c2.y)
		return c1.x + c1.y < c2.x + c2.y;
	return c1.y > c2.y;
}

bool cmp2(Candy c1, Candy c2) {
	return c1.x < c2.x;
}

int g[2];

int main(void) {
	// 6, 我的答案偏小  
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d %lld", &n, &m);
	for (int i = 1; i <= n; ++i) {
		a[i].id = i;
		scanf("%d %d", &a[i].x, &a[i].y);
	}
	sort(a + 1, a + n + 1, cmp);
	// 如果要成对地买，一定选 x+y 最小的 bingo
	LL ans = 0, num = 0;
	ans = num = m / (a[1].x + a[1].y) * 2;
	m %= (a[1].x + a[1].y);
	// 对于剩余的，如果要买，除了a[1]肯定只买一个  
	priority_queue<Candy> q;
	for (int i = 2; i <= n; ++i) {
		q.push(a[i]);
	}
	int tag = 0;
	g[0] = a[1].x, g[1] = a[1].y;
	while (q.size()) {
		Candy c = q.top(); q.pop();
		if (g[tag] < c.x) {
			if (m >= g[tag]) {
				m -= g[tag];
				tag ^= 1;
				++ans;
			}
		} else {
			if (m >= c.x) {
				m -= c.x;
				++ans;
			} else if (m + g[tag ^ 1] > c.x) {
				m += g[tag ^ 1] - c.x;
				tag ^= 1;
			}
		}
	}
	while (m >= g[tag]) {
		++ans;
		m -= g[tag];
		tag ^= 1;
	}
	printf("%lld\n", ans);
	return 0;
}
