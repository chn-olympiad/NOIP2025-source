#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
const int N = 100010;
int n;
ll m;
struct candy {
	ll x,y;
	ll sum;
	int id;
} a[N],t[N];
bool st[N];
bool cmp1(const candy &c1,const candy &c2) {
	if(c1.sum != c2.sum) return c1.sum < c2.sum;
	else if(c1.x != c2.x) return c1.x < c2.x;
	else return c1.y < c2.y;
}
bool cmp2(const candy &c1,const candy &c2) {
	return c1.x < c2.x;
}
ll sx[N];
int main() {
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	ll res = 0,maxx = -1;
	for(int i = 1;i <= n;i++) {
		cin >> a[i].x >> a[i].y;
		a[i].sum = a[i].x + a[i].y;
		a[i].id = i;
	}
	sort(a + 1,a + n + 1,cmp1);
	ll cx = a[1].x,cy = a[1].y,csum = a[1].sum;
	int cid = a[1].id;
	sort(a + 2,a + n + 1,cmp2);
	int p = 0;
	for(int i = 1;i <= n - 1;i++) {
		t[i] = a[i + 1];
	}
	for(int i = 1;i <= n - 1;i++) {
		sx[i] = sx[i - 1] + t[i].x;
	}
	int l = 1,r = n - 1;
	ll ans = 0;
	for(int i = 1;i < n;i++) {
		ans = max((ll)i + (m - sx[i]) / csum * 2 + ((m - sx[i]) % csum) / cx,ans);
		ans = max((ll)m / csum * 2 + (m % csum) / cx,ans);
	}
	ans = max(ans,m / csum + (m % csum) / cx);
	cout << ans << '\n';
	return 0;
}