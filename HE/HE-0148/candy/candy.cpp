#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 1e5 + 5;

struct node {
	int id, x, y;
} a[N];

bool cmp(node a, node b) {
	return a.x < b.x;
}

bool vis[N];

void Part2(int n,int m) {
	int minn = 1e18, id = -1;
	for (int i = 1; i <= n; i++) {
		cin >> a[i].x >> a[i].y;
		a[i].id = i;
		if (a[i].x + a[i].y < minn) {
			minn = a[i].x + a[i].y;
			id = a[i].id;
		} 
	}
	sort(a + 1, a + 1 + n, cmp);
	
	int ANS = 0, ms = m;
	for (int K = 0; K <= min(5200ll,n); K++) {
		m = ms;
		int ans = 0;
		
		memset(vis, 0, sizeof vis);
		for (int i = 1; i <= K; i++) {
			//if (a[i].id == id) continue;
			//if (a[i].x < minn) {
				//cout << m << " " << a[i].x << " ";
				if (m - a[i].x < 0) {
					break; 
				}
				ans ++; 
				m -= a[i].x;
				vis[i] = 1;
			//}
		}
		//cout << K << " " << ans << "\n";
		ans += m / minn * 2;// cout << m << " " << minn << " ";
		m -= m / minn * minn;
		for (int i = 1; i <= n; i++) {
			if (vis[i]) continue;
			m -= a[i].x;
			if (m >= 0) ans ++;
			else break;
		}
		ANS = max(ans, ANS);
		//Ncout << ans << "\n";
	}
	
	cout << ANS;
}

signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n, m; cin >> n >> m;
	Part2(n, m);
	return 0;
}
