#include<bits/stdc++.h>
using namespace std;
int n,m,t,dep[8007],dp[8007],d,sz[8007],val[8007],fa[8007],flag[8007],mx[8007],ct[8007];
vector<int> vec[8007];
void pre(int u){
	sz[u]=1;
	for(int i=0;i<vec[u].size();i++){
		int v=vec[u][i];
		pre(v);
		sz[u]+=sz[v];
	}
}
void dfs(int u,int las){
	if(dep[u]<d){
		for(int i=0;i<vec[u].size();i++){
			int v=vec[u][i];
			dfs(v,u);
		}
		return ;
	}
	sz[u]=1;
	if(!vec[u].size()){ct[u]=1;dp[u]=1;sz[u]=1;mx[u]=1;return ;}
	int ans=0,minn=0x3f3f3f3f,minnid=-1;
	for(int i=0;i<vec[u].size();i++){
		int v=vec[u][i];
		dfs(v,u);
		if(mx[v]<=(dep[u]-d+1)*sz[v]){
			ct[u]+=sz[v],flag[v]=1;
			if(minn>sz[v]) minnid=v,minn=sz[v];
		}
		else ans+=dp[v],ct[u]+=ct[v];
	}
	ct[u]++;
	for(int i=0;i<vec[u].size();i++){
		int v=vec[u][i];
		if(!flag[v]){
			if(dp[u]<ans+ct[u]+1) val[u]=ct[u],dp[u]=ans+val[u];
		}
	}
    if(!val[u]){
		val[u]=ct[u]-sz[minnid];
		if(!val[minnid]) val[u]++;
		dp[u]=dp[minnid]+val[u]+ans;
	}
	if(dep[u]==d) mx[u]=dp[u];
	
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) vec[i].clear(),dep[i]=sz[i]=mx[i]=0;
		for(int i=2,x;i<=n;i++){
			cin>>x;
			vec[x].emplace_back(i);
			dep[i]=dep[x]+1;fa[i]=x;
		}
		pre(1);
		
		for(d=m;d>=0;d--){
			for(int i=1;i<=n;i++) dp[i]=ct[i]=val[i]=flag[i]=0;
			dfs(1,0);
		}
		cout<<mx[1]<<'\n';
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3  
*/
