#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 5;
const int INF = 0x3f3f3f3f;
int n, flag[N], cnt, pos;
long long m, minn, ans;
struct Node{
	long long x, y;
}a[N];
bool cmp(Node p, Node q){
	return p.x < q.x;
}
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> n >> m;
	minn = (long long)INF * INF;
	for (int i = 1; i <= n; i++){
		cin >> a[i].x >> a[i].y;
		if (a[i].x + a[i].y < minn)
			minn = a[i].x + a[i].y, pos = i;
	}
	sort(a + 1, a + n + 1, cmp);
	for (int i = 1; i <= n; i++){
		if (1.0 * a[i].x <= 1.0 * minn / 2 && m >= a[i].x){
			if (a[i].x * 2 == minn && a[i].x >= a[pos].x){
				continue;
			}
			flag[i] = 1;
			ans++, m -= a[i].x;
		}
		else{
			if (i == pos){
				flag[pos] = 1;
				cnt = i;
				break;
			}
		} 
	}
	ans += (floor(m / minn) * 2), m -= (floor(m / minn) * minn);
	minn = (long long)INF * INF;
	for (int i = 1; i < cnt; i++)
		minn = min(minn, (flag[i] ? a[i].y : a[i].x));
	minn = min(minn, (flag[pos] ? a[pos].y : a[pos].x));
	if (m >= minn)
		ans++;
	cout << ans;
	return 0;

}