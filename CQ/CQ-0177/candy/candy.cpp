#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 10;
typedef long long LL;
//能过特殊性质 40pts 
struct Candy{
	LL x, y;
}c[N];

int n; LL m;

bool cmp1(Candy a, Candy b){
	return a.x + a.y < b.x + b.y;
}

bool cmp2(Candy a, Candy b){
	return a.x < b.x;
}

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> n >> m;
	for(int i = 1; i <= n; i++){
		LL x, y;
		cin >> x >> y;
		c[i] = {x, y};
	}
	sort(c + 1, c + n + 1, cmp1);
	LL ans = 0;
	for(int i = 1; i <= n; i++){
		LL k = m / (c[i].x + c[i].y);
		ans += k * 2;
		m = m % (c[i].x  + c[i].y);
	}
	sort(c + 1, c + n + 1, cmp2);
	for(int i = 1; i <= n; i++){
		if(m >= c[i].x){
			m -= c[i].x;
			ans++;
		}else{
			break;
		}
	}
	cout << ans;
	return 0;
} 
