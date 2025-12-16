#include <bits/stdc++.h>
using namespace std;
using ll = long long;
struct p{
	int id;
	ll x, y;
} c[100005];
int n;
ll m, ans;
bool cmp(p a, p b){
	return a.x + a.y < b.x + b.y;
}
bool cmp2(p a, p b){
	if(a.x == b.x) return a.y < b.y;
	return a.x < b.x;
}
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> n >> m;
	for(int i = 1; i <= n; i++){
		c[i].id = i;
		cin >> c[i].x >> c[i].y;
	}
	
	sort(c + 1, c + n + 1, cmp);
	int mn = (c[1].x + c[1].y);
	
	sort(c + 1, c + n + 1, cmp2);
	for(int i = 1; i <= n; i += 2){
		if(c[i].x + c[i + 1].x > m) break;
		if(c[i].x + c[i + 1].x >= mn) break;
		m -= c[i].x + c[i + 1].x;
		swap(c[i].x, c[i].y);
		swap(c[i + 1].x, c[i + 1].y);
		ans += 2;
	}
	
	ans += (m / mn) * 2;
	m %= mn;
	
	sort(c + 1, c + n + 1, cmp2);
	for(int i = 1; i <= n; i++){
		if(m < c[i].x) break;
		m -= c[i].x;
		ans++;
	}
	cout << ans;
	return 0;
}
