#include<bits/stdc++.h>
using namespace std;
#define int long long
constexpr int inf = 0x3f3f3f3f3f3f3f3f;
constexpr int mod = 998244353;
constexpr int N = 8000+5;

int n, m;
int p[N];

int solve1(){
	vector<vector<int> > umy(n+10);
	for(int i = 2; i <= n; i++){
		umy[p[i]].push_back(i);
		umy[i].push_back(p[i]);
	}
	vector<int> siz(n+10);
	int ans = 0;
	function<void(int, int)> dfs = [&](int now, int fa)->void{
		siz[now] = 1;
		int mx = 0;
		for(int to: umy[now]){
			if(to == fa) continue;
			dfs(to, now);
			siz[now] += siz[to];
			mx = max(mx, siz[to]);
		}
		ans += mx;
	};
	dfs(1, 0);
	ans += siz[1];
	return ans;
}

signed main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	int T;
	cin >> T;
	while(T--){
		cin >> n >> m;
		for(int i = 2; i <= n; i++){
			cin >> p[i];
		}
		cout << solve1() << '\n';
	}
	
	return 0;
}







