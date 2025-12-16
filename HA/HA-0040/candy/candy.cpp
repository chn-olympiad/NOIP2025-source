#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 1e5 + 10;
int n, m;

struct node{
	int x, y;
	friend bool operator < (node x, node y){
		return x.x < y.x || (x.x == y.x && x.x + x.y > y.x + y.y);
	}
}a[N];

void mian(){
	cin >> n >> m;
	int mn = 1e18;
	for(int i = 1; i <= n; ++i) scanf("%lld%lld", &a[i].x, &a[i].y), mn = min(mn, a[i].x + a[i].y);
	sort(a + 1, a + n + 1);
	int now = m, res = 0;
	for(int i = 1; i <= n; ++i){
		if(now < 0) continue;
		res = max(res, i - 1 + now / mn * 2);
		now -= a[i].x;
	}
	if(now >= 0) res = max(res, n + now / mn * 2);
	printf("%lld\n", res);
	return;
}

signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int T = 1;
	while(T--) mian();
	return 0;
}
