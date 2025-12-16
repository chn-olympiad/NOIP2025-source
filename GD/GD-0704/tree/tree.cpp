#include<bits/stdc++.h>
#define ll long long
using namespace std;
constexpr int N = 8005;
int fa[N] , n , m;
vector<int> G[N];
int dp[N] , dep[N] , siz[N] , tag[N] , vis[N];
struct Node{
	int id , num;
};
bool cmp(Node x , Node y){
	return x.num > y.num;
}
void dfs(int u , int fa){
	dep[u] = dep[fa] + 1;
	siz[u] = 1;
	for(auto v: G[u]){
		dfs(v , u);
		siz[u] += siz[v];
	}
	if(G[u].size() == 0){
		dp[u] = 1;
		tag[u] = 0;
		return ;
	}
	int nd =0;
	
	int ndk = 0;
	for(auto v : G[u]){
		ndk = max(tag[v] , ndk);
	}
	for(auto v : G[u]){
		if(dp[v] > dep[v]){
			dp[u] += dp[v];
		}else{
			nd += siz[v];
		}
	}
//	cout << u << " " << nd << endl;
	dp[u] += ndk + nd + 1;
	tag[u] = ndk + nd;
}
void find(int u , int fa){
	vis[tag[u]] = 1;
	for(auto v : G[u]){
		dfs(v , u);
	}
}
void solve(){
	cin >> n >> m;
	for(int i = 1 ; i <= n  ;i++){
		dp[i] = 0;
		fa[i] = i;
		G[i].clear();
	}
	for(int i = 2 ; i <= n ; i++){
		cin >> fa[i];
		G[fa[i]].push_back(i);
	}
	dfs(1,1);
	ll ans = 0;
	for(int i = 1 ; i <= n ; i++){
		for(int j = 0 ; j <= n ; j++){
			vis[j] = 0;
		}
		find(i,i);
		for(int j = 0 ; j <= n ; j++){
			if(vis[j] == 0){
				ans += j;
				break;
			}
		}
	}
//	for(int i = 1 ; i <= n ; i++){
//		cout << dp[i] << " ";
//	}
//	cout << endl;
//	for(int i = 1 ; i <= n ; i++){
//		cout << tag[i] << " ";
//	}
//	cout << endl;
	cout << ans << endl;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin >> T;
	while(T--){
		solve();
	}
}
