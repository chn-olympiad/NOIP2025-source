#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const int maxn=33;
vector<int> e[maxn]; 
int n,m;
int p[maxn];
int preans;
int ans;
bool vis[maxn][maxn];
void dfs(int x,int fa){
	vis[x][p[x]]=true;
	for(auto to:e[x]){
		if(to==fa) continue;
		dfs(to,x);
	//	cout << to << " "<< x << "\n";
 		for(int i=0;i<=n+1;i++) vis[x][i]|=vis[to][i];
	}
	for(int i=0;i<=n+1;i++) if(vis[x][i]==0){
	//	cout << i <<" ";
		preans+=i;
		return;
	}
}
void dfs(int x){
//	cout << x;
	if(x==n+1){
		preans=0;
		for(int i=1;i<=n;i++) for(int j=0;j<=n+1;j++) vis[i][j]=0;
		dfs(1,0);
		ans=max(ans,preans);
		return;
	}
	for(int i=0;i<=n;i++){
		p[x]=i;
		dfs(x+1); 
	}
}
void solve(){
	ans=0;
	cin >> n >> m;
	for(int i=1;i<=n;i++) e[i].clear();
	for(int i=2;i<=n;i++){
		int u;
		cin >> u;
		e[i].push_back(u);
		e[u].push_back(i);
	}
	dfs(1);
	cout << ans <<"\n";
	return;
}
int main(){
	freopen("tree2.in","r",stdin); 
//	freopen("tree2.out","w",stdout); 
//	ios::sync_with_stdio(false);
//	cin.tie(0);
//	cout.tie(0); 
	int t;
	cin >> t;
	while(t--) solve();
	return 0;
}
