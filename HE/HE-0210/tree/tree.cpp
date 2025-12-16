#include <bits/stdc++.h>
using namespace std;

const int N=8010;

int t,n,m,ans;
vector<int>G[N];
int siz[N];
bool vis[N];

int dfs(int u){
	vis[u]=1;
	int cnt=0;
	int x=0;
	for(auto v : G[u]){
		if(vis[v]) continue;
		if(G[v].size()==1){
			siz[v]=cnt;
			cnt++;
		}else {
			x=max(x,dfs(v));
		}
	}
	siz[u]=max(x+1,cnt);
	return siz[u];
}

int main(){
	
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	cin>>t;
	while(t--){
		memset(siz,0,sizeof(siz));
		memset(vis,0,sizeof(vis));
		for(int i=1;i<=n;i++){
			G[i].clear();
		}
		ans=0;
		cin>>n>>m;
		for(int i=2,x;i<=n;i++){
			cin>>x;
			G[x].push_back(i);
			G[i].push_back(x);
		}
		/*
		for(int i=1;i<=n;i++){
			cout<<i<<":";
			for(auto j : G[i]){
				cout<<j<<" ";
			}
			cout<<"\n"; 
		}
		*/
		int y=dfs(1)+1;
		/*
		for(int i=1;i<=n;i++){
			cout<<siz[i]<<" ";
		}
		cout<<"\n";
		*/
		for(int i=1;i<=n;i++){
			if(G[i].size()==1) ans+=(siz[i]==0?1:0); 
			else ans+=siz[i]+1;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
