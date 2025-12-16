#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ri register int
#define rep(i,l,r) for(ri i=l;i<=r;i++)
#define per(i,r,l) for(ri i=r;i>=l;i--)
#define inl inline
const int N = 1e5 + 5;
int n, m;
struct ss{
	int x, y, s;
}a[N];
inl bool cmp(ss x, ss y){
	if(x.s != y.s) return x.s < y.s;
	if(x.x != y.x) return x.x < y.x;
	return x.y < y.y;
}
inl bool cmp1(ss x, ss y){
	if(x.x != y.x) return x.x < y.x;
	return x.y < y.y;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> n >> m;
	rep(i, 1, n){
		cin >> a[i].x >> a[i].y;
		a[i].s = a[i].x + a[i].y;
	}
	a[n + 1].x = a[n + 1].y = 1e18;
	sort(a + 1, a + 1 + n, cmp);
	int b[2]={a[1].x, a[1].y}, f = 1;
	int ans = m / a[1].s * 2;
	int tt = ans;
	m %= a[1].s;
//	cout <<endl;
//	rep(i, 1, n) cout << a[i].x << " " << a[i].y << endl;
//	cout << endl;
	sort(a + 1, a + 1 + n, cmp1);
	rep(i, 1, n){
		int F = 0;
//		cout << a[i].x << " " << a[i].y <<endl;
		if(m >= a[i].x) ans ++, m -= a[i].x, F = 1;
		else{
			if(b[f] > a[i].x && tt && m + b[f] > a[i].x){
				m += (b[f] - a[i].x), f = 1 - f, tt --;
			}
		}
		if(F && a[i].y > a[i + 1].x){
			if(m >= a[i].y) ans ++, m -= a[i].y;
			else{
				if(b[f] > a[i].y && tt && m + b[f] > a[i].y){
					m += (b[f] - a[i].y), f = 1 - f, tt --;
				}
			}
		}
	}
	
	cout << ans;
	return 0;
}

