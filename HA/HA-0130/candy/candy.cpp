#include<iostream>
#include<algorithm>
using namespace std;

#define int long long
const int MAXN = 1e5 + 5;
int n;
long long m;

struct node{
	int x, y;
}c[MAXN], t[MAXN];
int ans = 0;
bool vis[15];

void dfs(int res, int cnt){
	for(int i = 1;i <= n;i ++){
		if(vis[i]){
			if(res + t[i].y > m){
				ans = max(ans, cnt);
				return;
			}
			else{
				vis[i] = 0;
				dfs(res + t[i].y, cnt + 1);
				vis[i] = 1;
			}
		}
		else{
			if(res + t[i].x > m){
				ans = max(ans, cnt);
				return;
			}
			else{
				vis[i] = 1;
				dfs(res + t[i].x, cnt + 1);
				vis[i] = 0;
			}
		}
	}
}

signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> n >> m;
	for(int i = 1;i <= n;i ++){
		cin >> c[i].x >> c[i].y;
		t[i].x = c[i].x, t[i].y = c[i].y;
	}
	if(n <= 10){
		dfs(0, 0);
		cout << ans << '\n';
		return 0;
	}
	sort(c + 1, c + n + 1, [](node a, node b){
		return a.x + a.y < b.x + b.y;
	});
	sort(t + 1, t + n + 1, [](node a, node b){
		return a.x < b.x; 
	});
	int lim = c[1].x, cnt = 0;
	int sum = c[1].x + c[1].y;
	cnt += (m / sum) * 2;
	m = m - (m / sum) * sum;
	for(int i = 1;i <= n;i ++){
		if(t[i].x <= m){
			m -= t[i].x;
			cnt ++;
		}
	}
	cout << cnt << '\n';
	return 0;
}
