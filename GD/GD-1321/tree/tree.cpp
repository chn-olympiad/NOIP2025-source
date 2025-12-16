#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define INF 0x3f3f3f3f
#define mod 1000000007

const int N = 15;
vector<int> v[N];
bool vis[N][N];
ll a[N],n,m,ans,sum;
void dfs2(int x){
	vis[x][a[x]] = true;
	for(auto y : v[x]){
		dfs2(y);
		for(int i = 0;i < n;i++) vis[x][i]|=vis[y][i];
	}
	int res = 0;
	for(int i = 0;i <= n;i++){
		if(!vis[x][i]){
			res = i;
			break;
		}
	}
	sum+=res;
}
void dfs(int k){
	if(k > n){
		memset(vis,0,sizeof(vis));
		sum = 0;
		dfs2(1);
		ans = max(ans,sum);
		return;
	}
	for(int i = 0;i < n;i++){
		a[k] = i;
		dfs(k+1);
	}
}
void solve(){
	cin>>n>>m;
	for(int i = 1;i <= n;i++) v[i].clear();
	for(int i = 2;i <= n;i++){
		int f;
		cin>>f;
		v[f].push_back(i);
	}
	dfs(1);
	cout<<ans<<"\n";
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int t;
	cin>>t;
	while(t--) solve();
	return 0;
}
