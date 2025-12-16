#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N = 1e5 + 10;
struct node{
	int x, y;
	friend operator < (node x, node y){
		if(x.x == y.x){
			return x.y < y.y;
		}
		return x.x < y.x;
	}
}a[N];
LL m, ans;
int n, minprice = INT_MAX, mx, my;
bool f = 1;
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d %lld", &n, &m);
	for(int i = 1; i <= n; i ++){
		scanf("%d %d", &a[i].x, &a[i].y);
		minprice = min(minprice, a[i].x + a[i].y);
		if(a[i].x != a[i].y) f  = 0;
	}
	sort(a+1, a+1+n);
	if(f == 1){
		ans = m / a[1].x;
	}
	else{
		int sp = minprice / 2;
		//cout << minprice;
		int i = 1;
		while(a[i].x <= sp && i <= n){
			mx = max(mx, a[i].x);
			//cout << a[i].x << ' ';
			m -= a[i].x;
			ans ++;
			i ++;
		}
		m += mx;
		ans --;
		ans = ans + (m / minprice) * 2;
		m %= minprice;
		if(m >= mx){
			m -= mx;
			ans ++;
		}
		while(a[i].x <= m && i <= n){
			m -= a[i].x;
			ans ++;
			i ++;
		}
	}
	printf("%lld", ans);
	return 0;
} 
