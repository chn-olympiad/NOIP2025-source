#include<bits/stdc++.h>
const int N = 8010;
using namespace std;
int n,m;
int fa[N];
vector<int> e[N];
int dep[N],siz[N],mde[N];
void dfs(int u){
	dep[u]=dep[fa[u]]+1;
	mde[u]=dep[u];
	siz[u]=1;
	for(int v:e[u]){
		dfs(v);
		siz[u]+=siz[v];
		mde[u]=max(mde[u],mde[v]);
	}
}
int ans;
void solve(int u){
	ans+=siz[u];
	if(e[u].size()==0) return ;
	if(dep[u]==m-1) {
		ans++;
		return ;
	}
	for(int v:e[u]){
		if(mde[v]==m){
			solve(v);
			break;
		}
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	int T;
	cin>>T;
	while(T--){
		cin>>n>>m;
		fa[1]=0;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			e[fa[i]].push_back(i);
		}
		dep[0]=-1;
		dfs(1);
		ans=0;
		solve(1);
		cout<<ans<<endl;
	}
	return 0;
} 
