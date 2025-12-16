#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
struct CAN{
	int x;
	int y;
};
int positionMinSum(vector<CAN> c){
	int csize = c.size();
	int mi = INT_MAX;
	int pos;
	for(int i = 0; i < csize; i++){
		if(mi > c[i].x + c[i].y){
			mi = c[i].x + c[i].y;
			pos = i;
		}
	}
	return pos;
}
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int n;
	ll m;
	scanf("%d%lld", &n, &m);
	vector<CAN> cost(n);
	for(int i = 0; i < n; i++){
		scanf("%d%d", &cost[i].x, &cost[i].y);
	}
	int po = positionMinSum(cost);
	int a = cost[po].x;
	int b = cost[po].y;
	ll sum = 0, ans = 0;
	if(a == b){//complete
		ans = m / a;
		printf("%lld\n", ans);
		return 0;
	}else if(a > b){
		for(int i = 0; i < n; i++){
			bool flag = false;
			if(cost[i].x < a && sum + cost[i].x <= m) {
				sum += cost[i].x;
				ans++;
			}
		}
		if(ans >= 2){
			m -= sum;
		}else{
			ans = 0;
		}
		if(m >= a + b){
			ans += (m / (a + b)) * 2;
			m %= (a + b);
		}
		if(m >= a) ans++;
		for(int i = 0; i < n; i++){
			if(cost[i].x <= a && cost[i].y <= m) {
				m -= cost[i].y;
				ans++;
			}
		}
		printf("%lld\n", ans);
		return 0;
	}else if(a < b){
		for(int i = 0; i < n; i++){
			if(cost[i].x <= a && sum + cost[i].x <= m) {
				sum += cost[i].x;
				ans++;
			}
		}
		if(ans >= 2){
			m -= (sum + b);
			ans++;
		}else{
			ans = 0;
		}
		if(m >= a + b){
			ans += (m / (a + b)) * 2;
			m %= (a + b);
		}
		if(m >= a){
			ans++;
			m -= a;
		}
		for(int i = 0; i < n; i++){
			if(cost[i].x > a && cost[i].x < b && cost[i].x <= m) {
				m -= cost[i].x;
				ans++;
			}
		}
		printf("%lld\n", ans);
		return 0;
	}
	return 0;
}
