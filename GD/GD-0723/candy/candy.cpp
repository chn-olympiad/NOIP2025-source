#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define N 100010
struct node {
	int x, y;
	ll su;
} a[N], b[N];
int n, jie;
ll cnt, co, m;
bool cmp1(node &A, node &B) {
	if (A.x == B.x) return A.y < B.y;
	return A.x < B.x;
}
bool cmp2(node &A, node &B) {
	if (A.su == B.su) return A.x < B.x;
	return A.su < B.su; 
}
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d %lld", &n, &m);
	for (int i = 1; i <= n; ++i) {
		scanf("%d %d", &a[i].x, &a[i].y);
		a[i].su = a[i].x + a[i].y;
		b[i] = a[i];
	}
	sort(a + 1, a + n + 1, cmp1);
	sort(b + 1, b + n + 1, cmp2);
/*	for (int i = 1; i <= n; ++i) cout << a[i].x <<" " << a[i].y << " " << a[i].su << endl;
	cout << "===========\n";
	for (int i = 1; i <= n; ++i) cout << b[i].su << endl; 
	cout << "==-------------\n";*/
	for (int i = 1; i <= n; ++i) {
		if (a[i].x > a[i - 1].y && i != 1) {
			jie = i;
			break;
		}
		if (m - a[i].x >= 0){
			m -= a[i].x, co += a[i].x;
			++cnt, jie = i;
		}
		else break;
	}
//	cout << b[1].su << " "<<a[jie].x + a[jie - 1].x << endl;
	
	
/*	if (flx) {
		if (co + a[jie + 1].x > m) {
			printf("%lld\n", cnt);
			return 0;
		}
	}*/
//	cout << cnt << " " << m << " " << jie << endl; 
	ll c = m / b[1].su;
	ll d = m - b[1].su * 1ll * c;
	cnt += c * 2;
	while (d + a[jie].x - b[1].su >= 0) {
		d -= b[1].su - a[jie].x;
		++cnt;
		--jie;
//	cout << cnt << " " << " " << d << endl;
	}
//	cout << b[1].su << " "<<a[jie].x + a[jie - 1].x << endl;
	c = cnt;
/*	while (b[1].su < a[jie].x + a[jie - 1].x && cnt - 2 > 0) {
		d += a[jie].x + a[jie - 1].x;
		cnt -= 2;
		jie -= 2;
	}*/
//	cout << cnt << " " << " " << d << endl;
	for (int i = jie; i; --i) {
		d += a[i].x;
		cnt = max(cnt, c - (jie - i + 1) + d / b[1].su * 2);
//		cout << jie - i + 1 << " " << d / b[1].su  << " " << c - (jie - i + 1) + d / b[1].su<< endl;
	}
	printf("%lld\n", cnt);
	return 0;
}
/*
3 15
1 7
2 3
3 1
*/
/*
2 10
4 1
3 3
*/
