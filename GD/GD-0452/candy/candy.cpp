#include<bits/stdc++.h>
#define fi first
#define se second
#define pb push_back
#define debug(x) cerr << #x << ": " << x << "\n"
#define int long long
using namespace std;
const int N = 100007;
struct node{
	int x, y, i;
	bool flg;
}a[N];
int n, m, minn = 0x3f3f3f3f3f3f3f3f, mini, sum, ans, minx, miny;
signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> n >> m;
	for(int i = 1;i <= n;i++){
		cin >> a[i].x >> a[i].y;
		a[i].i = i;
		a[i].flg = 0;
		if(a[i].x + a[i].y < minn){
			minn = a[i].x + a[i].y;
			mini = i;
			minx = a[i].x;
			miny = a[i].y;
		}
	}
	sort(a + 1, a + 1 + n, [](node a, node b){
		return a.x == b.x ? a.y < b.y : a.x < b.x;
	});
	int res = m / minn;
	m -= res * minn;
	ans += res * 2;
	ans--;
	m += miny;
	for(int i = 1;i <= n;i++){
		if(a[i].x + sum <= m){
			sum += a[i].x;
			a[i].flg = 1;
			ans++;
		}
	}
	m -= sum;
	if(m >= miny) ans++, m -= miny;
	if(m >= minx) ans++;
	cout << ans;
}

