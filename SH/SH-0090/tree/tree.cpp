#include<bits/stdc++.h>
using namespace std;
int _,n,m,fa[8001]={};
int val[8001]={};
long long ans,maxans;
bool inn[27][27]={};
int tot=0,head[8001]={},Next[8001]={},edge[8001]={};
void addEdge(int x,int y){
	edge[++tot]=y;
	Next[tot]=head[x];
	head[x]=tot;
}
void dfs2(int u){
	for(int i=0;i<=n-1;i++){
		inn[u][i]=0;
	}
	inn[u][val[u]]=1;
	for(int i=head[u];i;i=Next[i]){
		int v=edge[i];
		dfs2(v);
		for(int i=0;i<=n-1;i++){
			if(inn[v][i]){
				inn[u][i]=1;
			}
		}
	}
	for(int i=0;i<=n;i++){
		if(!inn[u][i]){
			ans+=i;
			break;
		}
	}
}
void dfs(int dep){
	if(dep==n+1){
		ans=0ll;
		dfs2(1);
		maxans=max(maxans,ans);
		return ;
	}
	for(int i=0;i<=n-1;i++){
		val[dep]=i;
		dfs(dep+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>_;
	while(_--){
		memset(head,0,sizeof(head));
		tot=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			addEdge(fa[i],i);
		}
		maxans=0ll;
		ans=0ll;
		dfs(1);
		cout<<maxans<<endl;
	}
	return 0;
}
