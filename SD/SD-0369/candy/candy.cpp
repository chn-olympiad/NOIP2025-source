#include<bits/stdc++.h>
#define endl "\n"
#define int long long
using namespace std;
inline int read(){
	int x = 0, f = 1;
	char c = getchar();
	while(c > '9' || c < '0'){
		if(c == '-'){
			f = -1;
		}
		c = getchar();
	}
	while(c >= '0' && c <= '9'){
		x = x * 10 + c - '0';
		c = getchar();
	}
	return x * f;
}
int n, m;
const int N = 1e5 + 10;
struct node{
	int x, y, F = 0;
	int sum = 0;
}a[N];
int cmp(node u, node v){
	return u.x < v.x;
}
signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = read(), m = read();
	a[1].x = read(), a[1].y = read();
	int minn = a[1].x + a[1].y;
	int miny = a[1].y;
	int mark = 1;
	for(int i = 2; i <= n; i++){
		a[i].x = read(), a[i].y = read();
		a[i].sum = a[i].x + a[i].y;
		miny = min(a[i].y, miny);
		if(minn >= a[i].sum){
			a[i].F = 1;
			a[mark].F = 0;
			minn = a[i].sum;
			mark = i;
		}
	}
	sort(a + 1, a + n + 1, cmp);
	for(int i = 1; i <= n; i++){
		if(a[i].F == 1){
			mark = i;
			break;
		}
	}
	bool f = 0;
	int ans = 0, tot = a[1].x;
	for(int i = 2; i <= n; i++){
		if(a[i].x + tot <= a[mark].x){
			f = 1;
			tot += a[i].x;
			ans++;
			continue;
		}
		break;
	}
	if(f){
		ans++;
	}
//	if(miny < a[1].x){
//		tot = 0;
//	}
	if(tot == a[1].x){
		tot = 0;
	}
	int _ = (ans != 0) ? ans : 1;
	int mm = m - tot;
	ans += ((int)(mm / minn)) * 2;
	int uwu = mm % minn;
	while(_ <= n){
		if(a[_].x <= uwu){
			uwu -= a[_].x;
			_++;
			ans++;
			continue;
		}
		break;
	}
	cout << ans;
	return 0;
}
