#include<bits/stdc++.h>
using namespace std;
int n,m,sz[160010],ans[160001],ans2=0;
vector<int> e[160100];
void dfs(int p){
	sz[p]=1;
	for(int i=0;i<e[p].size();i++){
		int v=e[p][i];
		dfs(v);
		sz[p]+=sz[v];
	}
}
void dfs2(int st,int p,int val,int dep){
	ans[st]=max(ans[st],val+sz[p]);
	if(e[p].size()==0||dep>m) return ;
	for(int i=0;i<e[p].size();i++){
		int v=e[p][i];
		dfs2(st,v,val+sz[p],dep+1);
	}
}
void mian(){
	memset(e,0,sizeof(e));
	memset(sz,0,sizeof(sz));
	memset(ans,0,sizeof(ans));
	cin>>n>>m;ans2=0;
	for(int i=2;i<=n;i++){
		int v;
		cin>>v;
		e[v].push_back(i);
	}
	dfs(1);
	int muxi=0;
//	for(int i=1;i<=n;i++) cout<<i<<" "<<sz[i]<<" "<<val[i]<<"\n";
	for(int i=0;i<e[1].size();i++){
		int v=e[1][i];
//		ans+=max(val[v]-sz[v],sz[v]);
	    dfs2(v,v,0,1);
        ans2+=ans[v];
        muxi=max(muxi,sz[v]);
	}
	cout<<ans2+muxi+1<<"\n";
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
    int T;
	cin>>T;
	while(T--) mian();
	return 0;
}
