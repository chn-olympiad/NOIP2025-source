#include <bits/stdc++.h>
using namespace std;

const int maxn = 1e5;

struct Node {
	int x , y , id;
	bool operator < (const Node &A) const {
		return x < A.x;
	}
} a[maxn + 5];

int n;
long long m;

int main() {
	freopen("candy.in" , "r" , stdin);
	freopen("candy.out" , "w" , stdout);
	scanf ("%d%lld" , &n , &m);
	for (int i = 1; i <= n; i++)
		scanf ("%d%d" , &a[i].x , &a[i].y);
	Node idx;
	idx.x = 1e9 + 1 , idx.y = 1e9 + 1;
	for (int i = 1; i <= n; i++) {
		a[i].id = i;
		if (idx.x + idx.y > a[i].x + a[i].y || (a[i].x + a[i].y == idx.x + idx.y && a[i].x < idx.x))
			idx = a[i];
	}
//	cout << idx.x + idx.y << "\n";
	sort(a + 1 , a + n + 1);
//	for (int i = 1; i <= n; i++) cout << a[i].x << "\n";
	long long ans = 0 , pre = 0 , cnt = 0;
	for (int i = 1; i <= n; i++) {
		long long sum = cnt + 2ll * ((m - pre) / (idx.x + idx.y)) , r = 1ll * (m - pre) % (idx.x + idx.y);
		if (r >= idx.x) sum++;
		ans = max(ans , sum);
		if (a[i].id == idx.id) continue;
		pre += a[i].x; cnt++;
		if (pre > m) break;
	}
	printf ("%lld\n" , ans);
} 
