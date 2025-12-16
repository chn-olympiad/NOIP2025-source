#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 10;
int t, n, m, fa[N], z[N], Z[N], ans;

void check(){
	int sum = 0;
	for(int i = 1; i <= n; i++) Z[i] = z[i];
	for(int i = n; i >= 1; i--){
		for(int j = 0; j < n; j++){
			if(Z[i] >> j & 1) ++sum;
			else break;
		}
		Z[fa[i]] |= Z[i];
	}
	ans = max(ans, sum);
}

void dfs(int x){
	if(x > n) {check(); return;}
	for(int i = 0; i < n; i++){
		z[x] = (1 << i); dfs(x + 1);
	}
}

void S(){
	cin >> n >> m;
	for(int i = 2; i <= n; i++) cin >> fa[i];
	ans = 0; dfs(1); cout << ans << '\n';
}

signed main(){
	ios::sync_with_stdio(0), cin.tie(0);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> t;
	while(t--) S();
	return 0;
}
