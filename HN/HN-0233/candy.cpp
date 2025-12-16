#include <bits/stdc++.h>
#define ll long long
using namespace std;
struct node{
	ll sum, x, y;
}e[100010];
bool cmp(node a, node b){
	if(a.sum == b.sum) return a.x < b.x;
	return a.sum < b.sum;
}
int main(){
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	int n;
	ll m, ans = 0;
	cin >> n >> m;
	for(int i = 1;i <= n; i++){
		cin >> e[i].x >> e[i].y;
		e[i].sum = e[i].x + e[i].y;
	}
	sort(e, e+n+1, cmp);
	for(int i = 2;i <= n; i++){
		if(m <= 0){
			cout << ans;
			return 0;
		}
		else{
			if(e[i].x < e[1].x){
				ans ++;
				m -= e[i].x;
			}
		}
	}
	if(e[1].x == e[1].y){
		ans += m/e[1].x;
		cout << ans;
		return 0;
	}
	while(m != 0){
		m -= e[1].x;
		if(m <= 0){
			cout << ans+1;return 0;
		}
		ans ++;
		m -= e[1].y;
		if(m <= 0){
			cout << ans+1;return 0;
		}
		ans ++;
	}
	cout << ans;
	return 0;
}
//mctlmk mcctlmck ddgymkdg ykqnms
