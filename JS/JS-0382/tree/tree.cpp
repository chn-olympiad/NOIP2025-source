#include <bits/stdc++.h>

#define N 8050
#define int long long
#define inf 0x3f3f3f3f3f3f3f3f
#define mod 998244353ll

using namespace std;

int T;

int n, m, ans = 0;
vector <int> a[N];
int num[N];

void dfs(int x){
	for(auto i : a[x]){
		dfs(i);
		num[x] = max(num[x], num[i] + 1);
	}
	ans += num[x] + 1;
	return ;
}

int fa[N];

signed main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	
	cin >> T;
	
	while(T--){
		for(int i = 1; i <= n; i++) a[i].resize(0);
		ans = 0;
		cin >> n >> m;
		for(int i = 2; i <= n; i++) cin >> fa[i], a[fa[i]].push_back(i);
		
		dfs(1);
		
		cout << ans << "\n";
		memset(num, 0, sizeof num);
	}
			
	return 0;
}
