#include<bits/stdc++.h>
#define ll long long
using namespace std;
int T;
int n,m;
const int maxn = 8e3 + 10;
vector<int> g[maxn];
int val[maxn];
int cnt[10][10];
ll ans;
//
void dfs_tree(int u,int from,ll &sum){
	cnt[u][val[u]] = 1;
	for(int v:g[u]){
		if(v == from) continue;
		dfs_tree(v,u,sum);
		for(int i=0;i<=n;i++) cnt[u][i] += cnt[v][i];
	}
	for(int i=0;i<=n;i++){
		if(!cnt[u][i]){
			sum += i;
			break;
		}
	}
}
void dfs_pts(int x){
	if(x == n+1){
		ll sum = 0;
		for(int i=1;i<=n;i++) for(int j=0;j<=n;j++) cnt[i][j] = 0;
		dfs_tree(1,0,sum);
		ans = max(ans,sum);
		return;
	}
	for(int i=0;i<=n;i++){
		val[x] = i;
		dfs_pts(x+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
	cin>>T;
	while(T--){
		ans = 0;
		for(int i=1;i<=n;i++) g[i].clear();
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int p;
			cin>>p;
			g[p].push_back(i);
			g[i].push_back(p);
		}
		if(n <= 7){
			dfs_pts(1);
			cout<<ans<<'\n';
			continue;
		}
	}
	return 0;
}
