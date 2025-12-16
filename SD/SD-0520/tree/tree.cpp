#include<bits/stdc++.h>
#define maxn 8005
#define inf 2147483647
using namespace std;
int m,n,t,a[maxn],mex[maxn],size[maxn];
vector<int> e[maxn];
void dfs(int u){
	for(int v:e[u]){
		dfs(v);
		size[u]+=size[v];
	}
}
void dp(int u){
	if(size[u]==e[u].size()+1){
		mex[u]=size[u],mex[e[u][0]]=1;
		return;
	}
	int mi=0;
	for(int v:e[u]){
		if(!e[v].size()){
			a[v]=0,mex[v]=1;
			continue;
		} 
		dp(v);
		mi=max(mi,mex[v]);
	}
	mex[u]=mi+1;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) e[i].clear(),a[i]=mex[i]=0,size[i]=1;
		bool vaild=true;
		for(int i=2;i<=n;i++){
			int p;cin>>p;
			e[p].push_back(i);
			if(e[p].size()>1) vaild=false;
		}
		if(vaild){
			cout<<n*(n+1)/2<<'\n';
			continue;
		}
		if(e[1].size()==n-1){
			cout<<n+1<<'\n';
			continue;
		}
		dfs(1),dp(1);
		long long ans=0;
		for(int i=1;i<=n;i++) ans+=mex[i];
		cout<<ans<<'\n';
	}
	return 0;
} 
