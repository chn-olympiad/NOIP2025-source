#include<bits/stdc++.h>
using namespace std;
const int N=8e3+10;
int n,m,w[N],sm=0,ans=0,tim;
vector<int>v[N];
int bk[N];
void dfs1(int u){
	bk[w[u]]=1;
	for(int i=0;i<v[u].size();++i) dfs1(v[u][i]);
}
void dfs2(int u){
	for(int i=0;i<=n;++i) bk[i]=0;
	dfs1(u);
	for(int i=0;i<=n;++i) {
		if(bk[i]==0) {
			sm+=i;
			break;
		}
	}
	for(int i=0;i<v[u].size();++i) dfs2(v[u][i]);
}
void dfs(int dep){
	if(dep==0){
		sm=0;
		dfs2(1);
		if(sm==24){
			for(int i=1;i<=n;++i) cout<<w[i]<<" ";
		}
		ans=max(ans,sm);
		return ;
	}
	for(int i=n-1;i>=0;--i){
		w[dep]=i;
		dfs(dep-1);
	}
}
int main(){
	tim=clock();
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;cin>>t;
	while(t--){
		cin>>n>>m;
		ans=0;
		for(int i=2;i<=n;++i){
			int p;cin>>p;
			v[p].push_back(i);
		}
		dfs(n);
		cout<<ans<<"\n";
	}
	return 0;
}
