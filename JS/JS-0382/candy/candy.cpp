#include <bits/stdc++.h>

#define N 100050
#define int long long
#define inf 0x3f3f3f3f3f3f3f3f

using namespace std;

int n, m, ans = 0;
struct node{
	int x, y, s, id;
} a[N];

vector <node> vis;

inline bool cmps(node x, node y){
	return x.s < y.s;
}

signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	
	cin >> n >> m;
	for(int i = 1; i <= n; i++){
		cin >> a[i].x >> a[i].y;
		a[i].s = a[i].x + a[i].y;
		a[i].id = i;
	}
	
	sort(a + 1, a + 1 + n, cmps);
	
	node tmp = a[1];
	
	double s = ((double)tmp.x * 1.0 + (double)tmp.y) / 2.0;
	
	for(int i = 2ll; i <= n; i++){
		if((double)a[i].x <= s && m >= a[i].x) m -= a[i].x, ans++;
	}
	
	int tmpp = m / (tmp.x + tmp.y);
	ans += tmpp * 2;
	m -= tmpp * (tmp.x + tmp.y);
	
	if(m >= tmp.x) ans++, m -= tmp.x;
	
	cout << ans;
		
	return 0;
}
