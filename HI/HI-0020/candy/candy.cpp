#include<bits/stdc++.h>
#define N 100010
using namespace std;
int n, a[N], b[N];
long long ans, m;
struct rec{
	int x, y;
	long long sum;
}c[N];
bool cmp1(rec a, rec b){
	if(a.sum == b.sum) return a.x > b.x;
	return a.sum < b.sum; 
} 
bool cmp2(rec a, rec b){
	return a.x < b.x;
}
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	for(int i = 1; i <= n; i++){
		scanf("%d%d", &a[i], &b[i]);
		c[i].x = a[i];
		c[i].y = b[i];
		c[i].sum = a[i] + b[i];
	}
	sort(c + 1, c + n + 1, cmp1);
	long long min_sum = c[1].sum;
	sort(c + 1, c + n + 1, cmp2);
	int tk = m / min_sum;
	while(tk){
		long long temp = m - (min_sum * tk);
		long long res = 2 * tk;
		long long cnt = 0;
		for(int i = 1; i <= n; i++){
			if(temp >= c[i].x){
				temp -= c[i].x;
				cnt++;
			}
		}
		ans = max(ans, res + cnt);
		if(cnt >= 2){
			tk--;
			continue;
		}
		break;
	}
	printf("%lld", ans);
	return 0;
}
