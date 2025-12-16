#include <bits/stdc++.h>
#define ll long long
#define N 8000

int n,m;
int fa[N],siz[N],hei[N];
ll dp[N][2];
std::vector< int > e[N];

void dfs(int x){
	siz[x] = 1;
	if(e[x].empty()){
		hei[x] = dp[x][0] = dp[x][1] = 1;
		return;
	}
	dp[x][0] = 0;
	ll mx = 0;
	for(int i : e[x]){
		dfs(i);
		siz[x] += siz[i];
		hei[x] = std::max(hei[x],hei[i] + 1);
		mx = std::max(mx,dp[i][1]);
		dp[x][0] += dp[i][0];
	}
	dp[x][0] += hei[x];
	dp[x][1] = mx + siz[x];
}

void solve(){
	scanf("%d %d",&n,&m);
	for(int i = 1;i <= n;i++){
		e[i].clear();
	}
	for(int i = 2;i <= n;i++){
		scanf("%d",&fa[i]);
		e[fa[i]].push_back(i);
	}
	dfs(1);
	printf("%lld %lld\n",dp[1][0],dp[1][1]);
	printf("%lld\n",std::max(dp[1][0],dp[1][1]));
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int _ = 1;
	std::cin >> _;
	while(_--){
		solve();
	}
	return 0;
}

