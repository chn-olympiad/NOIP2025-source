#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
struct node{
	int x,y;
}h[400010];
priority_queue<int,vector<int>,greater<int>> q;
int minn = 1e18;
int ans = 0;
int sum = 0;
int cnt = 0;
signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> n >> m;
	for(int i=1;i<=n;i++) cin >> h[i].x >> h[i].y;
	for(int i=1;i<=n;i++) {
		q.push(h[i].x);
		minn = min(minn,h[i].x + h[i].y);
	}
	ans = max(ans,(m / minn) * 2);
	while(q.size()) {
		int u = q.top();
		q.pop();
		cnt ++;
		sum += u;
		ans = max(ans,((m - sum) / minn) * 2 + cnt);
	}
	cout << ans << '\n';
	return 0;
}
