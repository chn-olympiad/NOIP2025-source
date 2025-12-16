// 若干个 1， 然后剩余都是0 
#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 10;
typedef long long LL;
int n, odr[N];
LL m, a[N], b[N];
inline bool cmp(int x, int y) {return a[x] < a[y];}
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	int mid = -1;
	for(int i = 1; i <= n; i ++ ) {
		odr[i] = i;
		scanf("%lld%lld", &a[i], &b[i]);
		if(mid == -1 || a[i] + b[i] < a[mid] + b[mid]) mid = i;
	}
	sort(odr + 1, odr + n + 1, cmp);
	LL cnt = 0, res = 2LL * (m / (a[mid] + b[mid]));
	for(int i = 1; i <= n; i ++ ) { // 1 一定是一段前缀 
		int p = odr[i];
		if(m <= a[p]) break;
		m -= a[p]; cnt ++;
		res = max(res, cnt + 2LL * m / (a[mid] + b[mid]));
	}
	cout << res << endl;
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
*/
