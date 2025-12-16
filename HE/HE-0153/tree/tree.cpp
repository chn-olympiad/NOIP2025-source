#include<bits/stdc++.h>
using namespace std;
int t,n,m,vis[8003],siz[8003];
vector<int> q[8003];
long long ans;
int dfs(int u,int p){
	vis[u]=1;
	if(q[u].size()==0){
		if(p==0){
			ans++;
		}
		siz[u]=1;
		return 1;
	}
	int maxi=0;
	int pos=0;
	for(int i=0;i<q[u].size();i++){
		int e=q[u][i];
		if(!vis[e]){
			 siz[u]+=dfs(e,i);
		}
		if(siz[e]>maxi&&q[e].size()!=0){
			maxi=siz[e];
			pos=e;
		} 
	}
	ans=(ans+siz[pos]);
	return siz[u];
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			q[i].clear(); 
		}
		ans=0;
		for(int i=1;i<=n;i++){
			siz[i]=1;
		}
		memset(vis,0,sizeof(vis));
		for(int i=2;i<=n;i++){
			int pi;
			cin>>pi;
			q[pi].push_back(i);
		}
		dfs(1,0);
		ans+=siz[1];
		cout<<ans<<endl;
	}
	return 0; 
}
