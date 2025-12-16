#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 5, inf = 1e17;
struct node{
	int x, y;
}v[N];
bool cmp(node u, node v){
	if(u.x + u.y == v.x + v.y)return u.x < v.x;
	return (u.x + u.y < v.x + v.y);
}
bool cmp1(node u, node v){
	return u.x < v.x;
}
int w[N << 2], r[N << 2];
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int n, m;cin >> n >> m;
	for(int i = 1;i <= n;i ++)cin >> v[i].x >> v[i].y;
	sort(v + 1, v + n + 1, cmp);
	node p = v[1];
	int ans = 0;
	bool f = 0;
	ans += m / (p.x + p.y);
	m -= ans * (p.x + p.y);
	ans *= 2;
	if(m >= p.x)ans ++, m -= p.x, f = 1;
	if(n == 1){
		cout << ans << '\n';
		return 0;
	}
	sort(v + 2, v + n + 1, cmp1);
//	for(int i = 1;i <= n;i ++){
//		cout << v[i].x << ' ' << v[i].y << '\n';
//	}
//	cout << '\n';
	int pos = 2;
	for(int i = 2;i <= n;i ++){
		if(m < v[i].x)break;
		pos ++, ans ++, m -= v[i].x;
	}
	r[0] = ans, w[0] = m;
//	cout << pos << '\n';
	int OOO = 0;
	for(int i = 1;i <= ans;i ++){
		w[i] = w[i - 1], r[i] = r[i - 1] - 1;
		if(f)w[i] += p.x;
		else w[i] += p.y;
//		cout << w[i] << ' ' << r[i] << '\n';
		f ^= 1;
		while(pos <= n && v[pos].x <= w[i]){
//			cout << '*' << v[pos].x << ' ' << w[i] << '\n';
			r[i] ++, w[i] -= v[pos].x;
			pos ++;
		}
		if(r[i] < r[i - 1]){
			OOO = i - 1;
			break;
		}
	}
	int mx = -1;
	for(int i = 0;i <= n;i ++)mx = max(mx, r[i]);
//	for(int i = 0;i <= OOO;i ++)cout << r[i] << '\n';
	cout << mx << '\n';
	return 0;
}
//operator
//priority
/*
10 8
6 2
1 100000
1 100000
1 100000
1 100000
1 100000
1 100000
1 100000
1 100000
1 100000
*/
