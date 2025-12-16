#include <bits/stdc++.h>
#define int long long
using namespace std;
const int Max = 1e5+9;
struct Candy {
	int x,y,id,sum;
} c[Max],min_s;
bool k[Max];
int n,m,ms,mx,ans = 0,x[Max];
bool cmp(Candy p,Candy q) {
	return p.x < q.x;
}
signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin >> n >> m;
	min_s = {-1,-1,-1,INT_MAX};
	for(int i = 1;i <= n;i++) {
		cin >> c[i].x >> c[i].y;
		c[i].id = i,c[i].sum = c[i].x + c[i].y;
		if(c[i].sum < min_s.sum) min_s = c[i];
		if(c[i].sum == min_s.sum) if(c[i].x > min_s.x) min_s = c[i];
	}
	sort(c+1,c+n+1,cmp);
	for(int i = 1;2 * c[i].x <= min_s.sum;i++) {
		if(c[i].id == min_s.id) continue;
		ans++,m -= c[i].x,k[i] = 1;
		x[n+i] = c[i].y;
	}
	mx = ans;
	ms = m / min_s.sum;
	ans += 2 * ms,m -= ms * min_s.sum;
	for(int i = 1;i <= n;i++) {
		if(k[i]) x[i] = c[i].y;
		else x[i] = c[i].x;
	}
	sort(x + 1,x + n + 1);
	for(int i = 1;x[i] <= m;i++) {
		ans++,m -= x[i];
	}
	cout << ans;
	return 0;
}
