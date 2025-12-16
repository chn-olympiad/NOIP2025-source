#include "bits/stdc++.h"

using namespace std;
typedef long long LL;
const int MAXN=int(8020);
const int MOD=998244353;
int T,n,m;
LL fa[MAXN];
vector<LL> sons[MAXN];
LL siz[MAXN],wc[MAXN];
void dfs(int u){
	siz[u]++;
	if(sons[u].empty()){
		return;
	}
	for(int v:sons[u]){
		dfs(v);
		siz[u]+=siz[v];
		if(siz[v]>siz[wc[u]]){
			wc[u]=v;
		}
	}
}
vector<int> dfns;
void dfs1(int u){
	if(sons[u].empty()){
		dfns.push_back(u);
		return;
	}
	dfs(wc[u]);
	dfns.push_back(u);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin.tie(0) -> ios::sync_with_stdio(0);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			sons[i].resize(0);
		}
		memset(fa,0,sizeof(fa));
		memset(siz,0,sizeof(siz));
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			sons[fa[i]].push_back(i);
		}
		if(m==1){
			cout<<n+1<<'\n';
			continue;
		}else if(m==2){
			LL ans=0,maxn=0;
			dfs(1);
			for(int i:sons[1]){
				ans+=siz[i]+1;
				maxn=max(siz[i],maxn);
			}
			ans+=maxn+1;
			cout<<ans<<'\n';
			continue;
		}
		dfs(1);
		dfs1(1);
		LL ans=0;
		for(int i:dfns){
			if(siz[i]==1){
				continue;
			}
			ans+=(siz[i]-1);
		}
		cout<<ans<<'\n';
	}
	return 0;
}