#include<bits/stdc++.h>

using namespace std;

const int N = 2e5 + 10;
int n , m , ans;
int p[N] , c[N];
vector<int> e[N] , t[N];
bitset<100> b;
set<int> s[N];
void calc() {
	int sum = 0;
	for(int i = 1;i <= n;i ++) {
		b.reset();
		for(auto x : t[i]) b[c[x]] = 1;
		for(int j = 0;j <= n;j ++) {
			if(!b[j]) {
				sum += j;
				break;
			}
		}
	}
	ans = max(ans , sum);
}
void dfs(int x) {
	if(x == n + 1) {
		calc(); return ;
	}
	for(int i = 0;i < n;i ++) {
		c[x] = i;
		dfs(x + 1);
	}
}

signed main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	
	int T; cin >> T;
	while(T --) {
		cin >> n >> m;
		ans = 0;
		for(int i = 1;i <= n;i ++) {
			e[i].clear(); t[i].clear();
		}
		for(int i = 2;i <= n;i ++)
			cin >> p[i] , e[p[i]].push_back(i);
		for(int i = n;i >= 1;i --) {
			t[i].push_back(i);
			for(auto x : e[i])
				for(auto y : t[x]) t[i].push_back(y);
		}
		dfs(1);
		cout << ans << "\n";
	}
	return 0;
}
