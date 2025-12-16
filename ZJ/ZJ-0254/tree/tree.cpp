#include<bits/stdc++.h>
using namespace std;
using i64=long long;
const int N=8e3+5;
int T=1;
int n,m;
i64 ans;
vector<int> V[N];
int siz[N],dep[N];
int a[N];
i64 f[N];
void dfs(int u,int fa){
	dep[u]=dep[fa]+1;
	siz[u]=1;
	for(int v:V[u]){
		dfs(v,u);
		siz[u]+=siz[v];
	}
	if(siz[u]==1){
		a[u]=0;
		f[u]=1;
		return;
	}
	else{
		for(int v:V[u]){
			if(f[v]<1ll*siz[v]*dep[u]){
					
			}
		}
	}
}
void solve(){
	ans=0;
	cin>>n>>m;
	for(int i=2,p;i<=n;i++){
		cin>>p;
		V[p].emplace_back(i);
	}
	dfs(1,0);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>T;
	while(T--) solve();
	return 0;
}