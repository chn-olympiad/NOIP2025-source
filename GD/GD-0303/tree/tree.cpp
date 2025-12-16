#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll T,n,m,fa[8003],ans,siz[8003],mxdep,len[8003];
vector<int>g[8003];
void dfs(int u,int dep){
	siz[u]=1;
	mxdep=max(mxdep,1ll*dep);
	len[u]=dep;
	for(int v:g[u]){
		dfs(v,dep+1);
		siz[u]+=siz[v]; 
		len[u]=max(len[u],len[v]);
	}
}
bool cmp(int x,int y){
	if(len[x]!=len[y])return len[x]>len[y];
	return siz[x]>siz[y];
}
void dfs2(int u,int up,int maxn){
	sort(g[u].begin(),g[u].end(),cmp);
	bool fir=0;
	for(int v:g[u]){
		if(!fir){
			fir=1;
			dfs2(v,up+1,max(maxn,up+1));
		}
		else{
			dfs2(v,1,maxn);
		}
	}
	ans+=maxn;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		mxdep=0;
		for(int i=1;i<=n;i++)g[i].clear();
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			g[fa[i]].push_back(i);
		}
		if(m==1){
			cout<<n+1<<"\n";
			continue;
		}
		dfs(1,0);
		if(mxdep==2){
			ans=0;
			ll maxn=0;
			for(int v:g[1]){
				if(siz[v]>=2)ans+=siz[v]+1,maxn=max(maxn,siz[v]+1);
				else ans++,maxn=max(maxn,2ll);
			}
			ans+=maxn;
			cout<<ans<<"\n";
			continue;
		}
		ans=0;
		dfs2(1,1,1);
		cout<<ans<<"\n";
	}
	return 0;
}
/*
1
12 2
1 1 1 1 2 2 2 4 4 5 5 
*/

