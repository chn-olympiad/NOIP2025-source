#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N = 1e5 + 20, MAXN = 1e18;
ll n, m, x[N], y[N];
ll f[N];
ll ans = 0;
struct node{
	ll x, y;
}a[N];
bool cmp(node a, node b) {
	return a.x+a.y < b.x+b.y;
}
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for(int i = 1; i <= n; i++) {
		cin >> a[i].x >> a[i].y;
		f[i] = a[i].x;
		
//		ll sum = x[i]+y[i];
//		a[++tot] = (node){x[i], 1ll};
//		for(int j = 2; j <= MAXN; j <<=1) {
//			if(j > m) break;
//			__int128 cal = (j>>1)*sum;
//			if(cal > m || cal < 0) break;
//			a[++tot] = (node){cal, j};
//		}
	}
	f[0] = 0;
	sort(a+1, a+n+1, cmp);
	for(int i = 2; i <= n; i++){
		f[i-1] = a[i].x; 
	}
	sort(f+1, f+n);
	ll sum = 0;
//	cout << a[1].y;
	for(int i = 0; i < n; i++){
		
		sum += f[i];
		if(m < sum) break;
		ll cal = (m - sum)/(a[1].x+a[1].y);
//		cout << cal << endl;
		ll dec = m - sum - cal*(a[1].x+a[1].y);
		cal = cal*2;
//		cout << cal << endl;
		if(dec>a[1].x) cal++;
		ans = max(ans, cal+i);
	}
	cout << ans;

	return 0;
}
/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1

*/
