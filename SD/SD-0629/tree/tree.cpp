#include<bits/stdc++.h>
#define N 15
using namespace std;
int T,n,m,a[N],ans,sum,vis[N][N];
vector<int>e[N];
void dfs(int u){
	vis[u][a[u]]=1;
	for(int v:e[u]){
		dfs(v);
		for(int i=0;i<=n;++i)if(vis[v][i])vis[u][i]=1;
	}
	for(int i=0;i<=n;++i){
		if(!vis[u][i]){
			sum+=i;break;
		}
	}
}
void dfs2(int dep){
	if(dep>n){
		//for(int i=1;i<=n;++i)cout<<a[i]<<" ";cout<<'\n';
		for(int i=1;i<=n;++i){
			for(int j=0;j<=n;++j)vis[i][j]=0;
		}
		sum=0;
		dfs(1);ans=max(ans,sum);
		return;
	}
	for(int i=0;i<=n;++i){
		a[dep]=i;
		dfs2(dep+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;++i)e[i].clear();
		for(int i=2;i<=n;++i){
			int p;cin>>p;
			e[p].push_back(i);
		}
		ans=0;
		dfs2(1);
		cout<<ans<<'\n';
	}
	return 0;
}
/*
极夜与永昼
别离与欢聚
脉搏与呼吸
找寻着意义 
*/ 
