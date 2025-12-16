#include<bits/stdc++.h>
using namespace std;
int T,n,m,fa[8005],f[8005],dp[8005],vis[8005];
vector<int> t[8005];
void dfs(int u){
	f[u]=1;
	for(int i=0;i<t[u].size();i++){
		int v=t[u][i];
		dfs(v);
		f[u]+=f[v];
	}
	dp[u]=f[u];
	if(t[u].size()==0){
		dp[u]=vis[fa[u]];
		f[u]=dp[u];
		vis[fa[u]]=0;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=8000;i++)t[i].clear();
		for(int i=2;i<=n;i++){
			vis[i]=1;
			cin>>fa[i];
			t[fa[i]].push_back(i);
		}
		dfs(1);
		long long ans=0;
		for(int i=1;i<=n;i++){
			ans+=dp[i];
		}
		
		cout<<ans<<endl;
	}
    return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
* */
 
