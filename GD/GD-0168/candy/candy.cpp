#include<bits/stdc++.h>
#define up(i, a, b) for(int i = (int)a; i <= (int)b; ++i)
#define pii pair<int, int>
#define mpr make_pair
#define x first
#define y second
#define int long long

using namespace std;

const int Mn = 1e5 + 5;

int n, m;
pii a[Mn];

signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%lld%lld", &n, &m);
	pii p = mpr(0, 0);
	up(i, 1, n){
		scanf("%lld%lld", &a[i].x, &a[i].y);
		if(a[i].x + a[i].y <= p.x + p.y || i == 1){
			p = a[i];
		}
	}
	sort(a + 1, a + 1 + n);
	int ans = 0;
	up(i, 1, n){
		if(i == n || p.x + p.y <= a[i].x + a[i + 1].x){
			int k = m / (p.x + p.y);
			m -= k * (p.x + p.y);
			ans += 2 * k;
		}
		if(a[i].x <= m){
			ans++, m -= a[i].x;
		}
	}
	printf("%lld\n", ans);
	
	return 0;
}
