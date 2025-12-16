#include<iostream>
#include<algorithm>
using namespace std;

typedef long long ll;
const int N = 1e5 + 5;
struct candy{
	ll x, y, ave;
}a[N];

bool cmp1(candy a, candy b){
	return a.ave < b.ave;
}

bool cmp2(candy a, candy b){
	return a.x < b.x;
}

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int n, midx = 0;
	bool flag = false;
	ll m, ans = -1;
	scanf("%d %lld", &n, &m);
	for (int i = 1; i <= n; ++i){
		scanf("%lld %lld", &a[i].x, &a[i].y);
		a[i].ave = a[i].x + a[i].y;
	}
	sort(a + 1, a + 1 + n, cmp1);
	ll mave = a[1].ave, mx = a[1].x, my = a[1].y;
	sort(a + 1, a + 1 + n, cmp2);
	ll xxx = 0;
	for (int i = 0; i <= n; ++i){
		xxx += a[i].x;
		ans = max(ans, (m - xxx) / mave * 2 + i);
	}
	cout << ans;
	return 0;
}
