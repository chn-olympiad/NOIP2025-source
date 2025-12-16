#include<bits/stdc++.h>
using namespace std;
int t;
int n,m;
const int N=8005;
vector<int>e[N];
int val[N],vis[N],ans,res;
void dfs3(int u,int fa){
	vis[val[u]]=1;
	for(int v:e[u]){
		if(v==fa) continue;
		dfs3(v,u);
	}
}
int tag=0;
int man[N];
void dfs(int u,int fa){
	for(int v:e[u]){
		if(v==fa) continue;
		dfs(v,u);
	}
	for(int i=0;i<=n;i++) vis[i]=-1;
	vis[val[u]]=1;
	for(int v:e[u]){
		if(v==fa) continue;
		dfs3(v,u);
	}
	for(int i=0;i<=n;i++){
		if(vis[i]==-1){
			man[u]=i;
			break;
		}
	}
}
void dfs2(int u){
	if(u>n){
		for(int i=0;i<=n;i++) vis[i]=-1;
		ans=0;
		dfs(1,0);
		for(int i=1;i<=n;i++) ans+=man[i];
		res=max(res,ans);
		return;
	}
	for(int i=0;i<=n;i++){
		val[u]=i;
		dfs2(u+1);
	}
} 
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout); 
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>t;
	while(t--){
		res=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int p;cin>>p;
			e[p].push_back(i);
		}
		if(m==1){
			cout<<n+1<<"\n";
			continue;
		}
		dfs2(1); 
		cout<<res<<"\n";
		for(int i=1;i<=n;i++) man[i]=0;
	}
	return 0;
}




