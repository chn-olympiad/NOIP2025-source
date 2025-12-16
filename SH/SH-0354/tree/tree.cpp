#include<bits/stdc++.h>
using namespace std;
#define N 114
int n,m,res,ans,fa[N],num[N];
vector<int> to[N];
bool f[N][N];
void cal(int u){
	for(int i = 0;i <= n;i++) f[u][i] = 0;
	f[u][num[u]] = 1;
	for(int i = 0;i < to[u].size();i++){
		int v = to[u][i];
		cal(v);
		for(int j = 0;j <= n;j++) f[u][j] |= f[v][j];
	}
	// cout<<u<<" "; for(int i = 0;i <= n;i++) cout<<f[u][i]; cout<<endl;
	for(int i = 0;i <= n;i++)
		if(!f[u][i]){ res += i; break; }
}
void dfs(int u){
	if(u > n){
		res = 0;
		cal(1);
		ans = max(ans,res);
		// for(int i = 1;i <= n;i++) cout<<num[i]<<" "; cout<<": "<<res<<endl;
		return;
	}
	for(int i = 0;i < n;i++) num[u] = i,dfs(u + 1);
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin.tie(0); cout.tie(0);
	ios::sync_with_stdio(0);
	int T;
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i = 1;i <= n;i++) to[i].clear();
		for(int i = 2;i <= n;i++){
			cin>>fa[i];
			to[fa[i]].push_back(i);
		}
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}

