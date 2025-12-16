#include<bits/stdc++.h>
using namespace std;

const int _=105;

int n,m,ans;
int fa[_],a[_];
int box[_][_];

vector<int>e[_];

void check(int u){
	++box[u][a[u]];
	for(auto v:e[u]){
		check(v);
		for(int i=0;i<=m;i++)box[u][i]+=box[v][i];
	}
}
void dfs(int x){
	if(x>n){
		check(1);
		int res=0;
		for(int i=1;i<=n;i++){
			for(int j=0;box[i][j];++j){
				if(!box[i][j+1])res+=j+1;
			}
		}
		ans=max(ans,res);
		return;
	}
	for(int i=0;i<=m;i++){
		a[x]=i;
		dfs(x+1);
	}
}
void solve(){
	ans=0;
	cin>>n>>m;
	memset(box,0,sizeof box);
	for(int i=1;i<=n;i++)e[i].clear();
	for(int i=2;i<=n;i++){
		cin>>fa[i];
		e[fa[i]].push_back(i);
	}
	dfs(1);
	cout<<ans<<'\n';
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
//	freopen("tree.in","r",stdin);
//	freopen("tree.out","w",stdout);
	int T;cin>>T;
	for(;T--;)solve(); 
	return 0;
}
/*
25 21 1 2 27 21 1 2 2 2
*/
