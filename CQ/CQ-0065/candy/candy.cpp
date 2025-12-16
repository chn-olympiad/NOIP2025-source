#include<bits/stdc++.h>
#define int long long
#define pii pair<int , int>
using namespace std;
const int MAXN = 5e5 + 5;
int n , m , pre[MAXN];
struct node{
	int x , y;
	friend bool operator<(node a , node b) {return a.x < b.x;}
}e[MAXN];
signed main() {
	freopen("candy.in" , "r" , stdin);
	freopen("candy.out" , "w" , stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr) , cout.tie(nullptr);
	cin >> n >> m;
	for (int i = 1 ; i <= n ; i ++) cin >> e[i].x >> e[i].y;
	sort(e + 1 , e + n + 1);
	for (int i = 1 ; i <= n ; i ++) pre[i] = pre[i - 1] + e[i].x;
	int ans = 0 , sum = 0;
	for (int i = 1 ; i <= n ; i ++) {
		if (sum + e[i].x <= m) sum += e[i].x , ans ++;
	}
	int sel = 1;
	for (int i = 2 ; i <= n ; i ++) {
		if (e[sel].x + e[sel].y > e[i].x + e[i].y) sel = i;
		else if (e[sel].x + e[sel].y == e[i].x + e[i].y && e[i].x < e[sel].x) sel = i; 
	}
	for (int i = 0 ; i < sel ; i ++) {
		int now = e[sel].x + e[sel].y;
		int nowm = m - pre[i] , rest = nowm % now;
		if (nowm < 0) continue;
		ans = max(ans , i + (nowm / now) * 2 + (rest >= e[sel].x));
	}
	for (int i = sel + 1 ; i <= n ; i ++) {
		int now = e[sel].x + e[sel].y;
		int nowm = m - pre[i] + e[sel].x , rest = nowm % now;
		if (nowm < 0) continue;
		ans = max(ans , (i - 1) + (nowm / now) * 2 + (rest >= e[sel].x));
	}
	cout << ans;
	return 0;
}
