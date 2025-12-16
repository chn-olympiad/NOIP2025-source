#include<bits/stdc++.h>
using namespace std;
int bz[80005],ans,n,m,f[125][125][125],siz[8005],F[125][125],a[8005],fa[8005];
vector<int> mp[8008];
void js(int u,int c){
	bz[a[u]]=c;
	for(auto v:mp[u]) js(v,c);
}
void check(){
	int sum=0;
	for(int i=1;i<=n;i++){
		js(i,1);
		int now=0;
		for(int j=0;j<n;j++) if(!bz[j]){
			now=j;break;
		}
		sum+=now;
		js(i,0);
	}
	ans=max(ans,sum);
}
void dfs(int u){
	if(u>n){
		check();
		return;
	}
	for(int i=0;i<=n;i++){
		if(fa[u]&&a[fa[u]]<i) continue;
		a[u]=i,dfs(u+1);
	}
}
void work(){
	for(int i=1;i<=n;i++) mp[i].clear();
	scanf("%d%d",&n,&m);
	for(int i=2;i<=n;i++){
		scanf("%d",&fa[i]);
		mp[fa[i]].push_back(i);
	}
	ans=0;
	dfs(1);
	printf("%d\n",ans);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout); 
	int T;
	scanf("%d",&T);
	while(T--) work();
}
