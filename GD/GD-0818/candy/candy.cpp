#include<bits/stdc++.h>
using namespace std;
#define ll long long

const int Max = 1e5 + 7;
int n, min_sum_y, min_sum_x;
ll m, ans = 0;
double min_sum = 1e9 + 7;
struct candy{
	int x;
	int y;
	int sum;
} a[Max]; 

bool cmp(candy p, candy q){
	return p.x == q.x ? p.sum < q.sum : p.x < q.x; 
	// 第一次排序 以x价格作为第一关键字 x+y价格作为第二关键字 
}

void solve(){
	sort(a + 1, a + n + 1, cmp);
//	for (int i = 1; i <= n; i++) printf("a[%d].x = %d, a[%d].y = %d, a[%d].sum = %d\n", i, a[i].x, i, a[i].y, i, a[i].sum);
//	if (a[1].x <= a[2].x && a[1].y <= a[2].x){
//		ans = (m / a[1].sum) * 2 + (m % a[1].sum >= a[1].x ? 1 : 0);
//		return;
//	}
		 
	for (int i = 1; a[i].x <= min_sum; i++){
//		printf("我买了价钱%d的东西\n", a[i].x);
		if (a[i].x == min_sum && a[i].x > min_sum_x) break;
		m -= a[i].x;
		ans++;
	}
//	printf("剩了整整%lld元, ans = %d\n", m, ans);
	//剩下的all in
	ans += (int)(m / (min_sum * 2)) * 2 + (m - ((int)(m / (min_sum * 2)) * (min_sum * 2)) >= min_sum_y ? 1 : 0);
}

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d %lld", &n, &m);
	for (int i = 1; i <= n; i++) {
		scanf("%d %d", &a[i].x, &a[i].y);
		a[i].sum = a[i].x + a[i].y;
		if (1.0 * a[i].sum / 2 < min_sum){
			min_sum = 1.0 * a[i].sum / 2;
			min_sum_x = a[i].x;
			min_sum_y = a[i].y;
		}
	}
//	printf("min_sum = %f, min_sum_y = %d\n", min_sum, min_sum_y);
	solve();
//	printf("ans = %lld", ans);
	printf("%lld", ans);
	return 0;
}
