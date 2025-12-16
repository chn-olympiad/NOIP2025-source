#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int T,n,m,fa,ans;
int v[N],vis[N];
vector<int>g[N];
map<int,int>mp;
void tra(int u){
	mp[v[u]]=1;
	for(int i=0; i<g[u].size(); i++){
		int nxt=g[u][i];
		tra(nxt);
	}
}
int calc(){
	int s=0;
	for(int i=1; i<=n; i++){
		mp.clear();
		tra(i);
		for(int j=0; j<=n; j++){
			if(!mp[j]){
				s+=j;
				break;
			}
		}
	}
	return s;
}
void dfs(int k){
	if(k>n){
		ans=max(ans,calc());
		return;
	}
	for(int i=0; i<=n; i++){
		v[k]=i;
		dfs(k+1);
		v[k]=0;
	}
}
void solve(){
	scanf("%d%d",&n,&m);
	for(int i=1; i<=n; i++) g[i].clear();
	for(int i=2; i<=n; i++){
		scanf("%d",&fa);
		g[fa].push_back(i);
	}
	ans=0;
	dfs(1);
	printf("%d\n",ans);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout); 
	scanf("%d",&T);
	while(T--) solve();	
	return 0;
}
