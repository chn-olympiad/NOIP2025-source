#include <iostream>
#include <queue>
using namespace std;

struct node{
	double p;
	int tp;
	friend bool operator < (const node x, const node y){
		return x.p > y.p;
	}
};
priority_queue<node> q;
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	int n;
	long long m;
	cin >> n >> m; 
	for (int i = 1; i <= n; i++){
		int x, y;
		cin >> x >> y;
//		if ((x + y) / 2 == 133){
//			cout << x << ' ' << y << '\n';
//		}
		q.push({x, 1});
		q.push({(x + y) * 1.0 / 2, 2});
	}
	int ans = 0, lst;
	while (m > 0){
		double x = q.top().p;
		int tx = q.top().tp;
		q.pop();
		if (tx == 1){
			if (m >= x){
				m -= x;
				lst = x;
				ans++;
			} else {
				break;
			}
		} else {
			int num = int(m / x);
			if (num & 1){
				if (int((lst + m) / x) % 2 == 0){
					m += lst;
					num++;
					ans--;
				} else {
					num--;
				}
			}
			if (num == 0) break;
			m -= num * x;
			ans += num;
		}
	}
	cout << ans << '\n';
	return 0;
} 
