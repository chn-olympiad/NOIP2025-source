#include <bits/stdc++.h>
using namespace std;
const int M=8005;
int n,T,m,fa[M],son[M],tt[M],size[M];
vector<int>e[M*2];
long long ans;
void dfs(int u){
	size[u]=1;
	for(int i=0;i<e[u].size();i++){
		int v=e[u][i];
		dfs(v);
		size[u]+=size[v];
		if(son[u]<=size[v]){
			son[u]=size[v];
			tt[u]=v;
		}
	}
	return;
}
void dfs2(int u){
	if(son[u]==0){
		ans++;
		return;
	}
	ans=ans+son[u]+1;
	for(int i=0;i<e[u].size();i++){
		int v=e[u][i];
		dfs(v);
	}
	
//	if(son[u]==1)ans--;
}
void solve(){
	cin>>n>>m;
	ans=0;
	if(m==1){
		printf("%d\n",n+1);
		return;
	}
	fa[1]=0;
	for(int i=2;i<=n;i++){
		scanf("%d",&fa[i]);
		e[fa[i]].push_back(i);
	}
	dfs(1);
	for(int i=1;i<=n;i++){
//		printf("*%d\n",son[i]);
		ans=ans+son[i]+1;
//		if(son[i]=size[i]-1)ans--;
	}
//	dfs2(1);
	printf("%lld\n",ans);
	return ;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	cin>>T;
	while(T--){
		solve();
	}
	
	return 0;
}
