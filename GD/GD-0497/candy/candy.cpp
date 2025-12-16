#include <iostream>
#include <algorithm>
using namespace std;
typedef long long ll;
const int N = 1e5+5;
int n, id, top = 1;
ll m, res, res0, minn = 2e9, ans;
struct candy{
	int x, y;
} a[N];
bool cmp(candy x, candy y){
	return x.x < y.x;
}
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0);
	cin >> n >> m;
	for (int i = 1; i <= n; ++i){
		cin >> a[i].x >> a[i].y;
		if (a[i].x+a[i].y < minn || (a[i].x+a[i].y == minn && a[i].x > a[id].x)){
			minn = a[i].x+a[i].y;
			id = i;
		}
	}
	sort(a+1, a+n+1, cmp);
	a[n+1].x = 2e9;
	res0 = 2*(m/minn), m %= minn;
	while (a[top].x <= m){
		res0++;
		m -= a[top].x;
		top++;
	}
	res = res0, ans = res0;
	while (res >= res0){
		m += minn;
		res -= 2;
		while (a[top].x <= m){
			res++;
			m -= a[top].x;
			top++;
		}
		ans = max(ans, res);
	}
	cout << ans << '\n';
	
	return 0;
}
/*
1st ver.
#include <iostream>
#include <algorithm>
using namespace std;
typedef long long ll;
const int N = 1e5+5;
int n, id, top = 1, cpyx, cpyy;
bool flag = 1;
ll m, res, res2, minn;
struct candy{
	int x, y;
} a[N];
bool cmp(candy x, candy y){
	return x.x < y.x;
}
int main(){
	freopen("candy6.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0);
	cin >> n >> m;
	for (int i = 1; i <= n; ++i){
		cin >> a[i].x >> a[i].y;
		if (a[i].x+a[i].y < minn || (a[i].x+a[i].y == minn && a[i].x > a[id].x)){
			minn = a[i].x+a[i].y;
			id = i;
		}
	}
	cpyx = a[id].x, cpyy = a[id].y;
	a[id].x = 2e9, a[id].y = 2e9;
	sort(a+1, a+n+1, cmp);
	a[n+1].x = 2e9;
	cout << cpyx << ' ' << cpyy << ' ' << minn << '\n';
	cout << (2*(m/minn)) << ' ' << (m%minn) << '\n';
	for (int i = 1; i <= n; ++i){
		cout << a[i].x << ' ' << a[i].y << ' ' << a[i].x+a[i].y << '\n';
	}
	while (a[top].x+a[top+1].x < minn){
		res += 2;
		m -= a[top].x+a[top+1].x;
		top += 2;
	}
	res += 2*(m/minn);
	m %= minn;
	while (a[top].x <= m || (flag && cpyx <= m)){
		res++;
		if (flag && a[top].x >= cpyx){
			m -= cpyx;
			flag = 0;
		} else {
			m -= a[top].x;
			top++;		
		}
	}
	cout << res << '\n';
	
	return 0;
} 
*/
