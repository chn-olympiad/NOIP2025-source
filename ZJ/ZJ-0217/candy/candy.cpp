#include <bits/stdc++.h>
#define int long long

using namespace std;

inline int read();
void write(int);
void writeln(int);

const int N = 1e5 + 5;
int n, m, ans, mxt = 3e18;
struct D {
	int x, y;
} a[N];
struct node {
	int val, id, nxt;
	friend bool operator < (node a, node b) { 
		return a.val == b.val ? a.nxt > b.nxt : a.val > b.val; 
	}
} b[N];
priority_queue <node> q;

bool subtA = 1, subtB = 1;
void subA() {
	sort(a + 1, a + n + 1, [&](D a, D b) { return a.x < b.x; });
	int g = m / (a[1].x * 2);
	m = m - g * (a[1].x * 2); ans += g * 2;
	while(m > a[1].x) m -= a[1].x, ans++;
	printf("%lld\n", ans);
	exit(0);
}
void sub1() {
	int g = m / (a[1].x + a[1].y);
	m = m - g * (a[1].x + a[1].y); ans += g * 2;
	if(m > a[1].x) m -= a[1].x, ans++;
	printf("%lld\n", ans);
	exit(0);	
}
void subB() {
	while(m > 0) {
		node t = q.top();
//		printf("%lld\n", t.val);
		if(m >= t.val) {
			q.pop();
			m -= t.val, ans++;
			q.push((node){t.nxt, t.id, t.val});
		}
		else break;
	}
	printf("%lld\n", ans);
	exit(0);
}

signed main() {

	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);

	n = read(), m = read();
	for(int i = 1; i <= n; i++) {
		a[i].x = read(), a[i].y = read();
		if(a[i].x != a[i].y) subtA = 0;
		if(a[i].x < a[i].y) subtB = 0;
		mxt = min(mxt, a[i].x + a[i].y);
		b[i] = (node){a[i].x, i, a[i].y};
		q.push(b[i]);
	}
	
	if(subtA) subA();
	if(n == 1) sub1();
	
	int g = m / mxt;
	ans += g * 2, m -= g * mxt;
//	printf("%lld %lld\n", m, ans);
	if(subtB) subB();

	if(m != 0) {
		sort(a + 1, a + n + 1, [&](D a, D b) { return a.x < b.x; });
		for(int i = 1; i <= n; i++) {
			if(m >= a[i].x) m -= a[i].x, ans++/*, printf("%lld ", a[i].x)*/;
			else break;
		}
	}
	printf("%lld\n", ans);
	
	return 0;
}

inline int read() {
	int res = 0, f = 1;
	char ch = getchar();
	while(ch < '0' || ch > '9') f = (ch == '-' ? -1 : 1), ch = getchar();
	while(ch >= '0' && ch <= '9') res = (res << 1) + (res << 3) + (ch ^ 48), ch = getchar();
	return res * f;
}

void write(int x) {
	static int sta[55];
	int top = 0;
	do {
		sta[top++] = x % 10;
		x /= 10;
	} while(x);
	while(top) putchar(sta[--top] ^ 48);
}

void writeln(int x) {
	write(x);
	putchar('\n');
}

