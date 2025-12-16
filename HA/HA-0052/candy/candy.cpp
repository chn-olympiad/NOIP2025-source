#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
#define MAXN 100005

long long read() {
	long long x = 0, f = 1;
	char c = getchar();
	while(c > 57 || c < 48) { if(c == 45) f = -1; c = getchar(); }
	while(c >= 48 && c <= 57) { x = (x << 1) + (x << 3) + (c - 48); c = getchar(); }
	return x * f;
}

struct node { long long x, y; } a[MAXN];
long long n, m, p[MAXN], res, ans;

bool cmp(node l, node r) {
	if(l.x + l.y == r.x + r.y) return abs(l.x - l.y) < abs(r.x - r.y);
	return l.x + l.y < r.x + r.y;
}

bool cmp1(node l, node r) {
	return l.x < r.x;
}

long long check(long long x) {
	long long lst = m - x * res, sum = x * 2;
	long long l = 1, r = n, mk = 0;
	while(l <= r) {
		long long mid = (l + r) >> 1;
		if(p[mid] <= lst) l = mid + 1, mk = mid;
		else r = mid - 1;
	} 
	return sum + mk;
}

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	n = read(), m = read();
	for(int i = 1; i <= n; i ++) a[i].x = read(), a[i].y = read();
	sort(a + 1, a + n + 1, cmp); res = a[1].x + a[1].y;
	//for(int i = 1; i <= n; i ++) cerr << a[i].x << " " << a[i].y << "\n";
	//cerr << "---\n";
	sort(a + 1, a + n + 1, cmp1);
	for(int i = 1; i <= n; i ++) p[i] = p[i - 1] + a[i].x;
	long long l = 0, r = m / res;
	while(l < r) {
		long long midl = l + (r - l) / 3, midr = r - (r - l) / 3;
		long long pl = check(midl), pr = check(midr);
		if(pl <= pr) l = midl + 1;
		else r = midr - 1;
		//cerr << l << " " << r << "\n";
	}
	//for(int i = 0; i <= 37; i ++) cerr << check(i) << " ";
	cout << max(check(l), check(r)) << "\n";
	/*
	ans = m / res; long long p = min(m, m % res + res);
	sort(a + 1, a + n + 1, cmp1);
	for(int i = 1; i <= n; i ++) cerr << a[i].x << " " << a[i].y << "\n";
	for(int i = 1; i <= n; i ++) if(a[i].x <= p) ans ++, p -= a[i].x;
	
	mk = m / res * 2, p = m % res;
	for(int i = 1; i <= n; i ++) if(a[i].x <= p) mk ++, p -= a[i].x;
	ans = max(ans, mk);
	sort(a + 1, a + n + 1, cmp);
	for(int i = 2; i <= n; i ++) if(a[i].x <= res / 2) mk ++, m -= a[i].x;
	mk += m / res * 2, p = m / res;
	if(a[1].x <= res / 2 && p >= a[1].x) mk ++, p -= a[1].x;
	sort(a + 1, a + n + 1, cmp1);
	for(int i = 1; i <= n; i ++) 
		if(a[i].x <= res / 2 && a[i].y <= p) mk ++, p -= a[i].y;
	ans = max(ans, mk);
	cout << ans << "\n";
	*/
	return 0;
}

/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1

08:42 Accept big examples 1,2,3,4,5,7
08:56 finish bf.cpp data.cpp check.cpp
09:41 Accept all cases.
09:44 run check.
09:45 find a hack data?? oh a corner case...
10:00 Accept hack data, run check.
12:37 I didn't find any hack data.
12:55 I write 11,060 bit today. I feel tried.
*/
