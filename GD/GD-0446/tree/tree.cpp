#include <bits/stdc++.h>
using namespace std;
int ans,maxx,t,n,m,x,vis[10],b[10][10],l[10],a[8005],dep[8005],siz[8005];
vector<int> h[8005];
void dfs1(int u){
	l[u]=1;
	b[u][l[u]]=a[u];
	for(int i=0;i<h[u].size();i++){
		int v=h[u][i];
		dfs1(v);
		for(int j=1;j<=l[v];j++)b[u][++l[u]]=b[v][j];
		
	}
	memset(vis,0,sizeof(vis));
	for(int i=1;i<=l[u];i++)vis[b[u][i]]=1;
	for(int i=0;i<=n;i++){
		if(vis[i]==0){
			ans+=i;
			break;
		}
	}
}
void work(int k){
	if(k==n+1){
		ans=0;
		dfs1(1);
		maxx=max(maxx,ans);
		return;
	}
	for(int i=0;i<n;i++){
		a[k]=i;
		work(k+1);
	}
}
void dfs(int u,int fa){
	siz[u]=1;
	dep[u]=dep[fa]+1;
	for(int i=0;i<h[u].size();i++){
		int v=h[u][i];
		dfs(v,u);
		siz[u]+=siz[v];
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			h[i].clear();
		}
		for(int i=2;i<=n;i++){
			cin>>x;
			h[x].push_back(i);
		}
		if(n<=7){
			maxx=0;
			work(1);
			cout<<maxx<<'\n';
		}else{
			dfs(1,0);
			int mxdep=0;
			for(int i=1;i<=n;i++)mxdep=max(mxdep,dep[i]);
			if(mxdep==2){
				cout<<n+1<<'\n';
			}else if(mxdep==3){
				int mx=0,ans=0;
				for(int i=1;i<=n;i++){
					if(dep[i]==2){
						if(siz[i]==1){
							ans++;
							continue;
						}
						ans=ans+siz[i]+1;
						mx=max(mx,siz[i]);
					}
				}
				ans+=mx+1;
				cout<<ans<<'\n';
			}
		}
	}
}
/*
2 23
1 5
4 4
*/
