#include<bits/stdc++.h>
using namespace std;
const int maxn=8e3+7;
int t,n,m;
int child[maxn],deep[maxn],ans;
int first[maxn],nxt[maxn<<1],to[maxn<<1],tot=1;
void add(int x,int y){
	nxt[++tot]=first[x];first[x]=tot;to[tot]=y;
}
void dfs(int u,int fa){
	deep[u]=deep[fa]+1;
	for(int i=first[u];i;i=nxt[i]){
		int v=to[i];
		if(v==fa) continue;
		dfs(v,u);
		child[u]+=child[v];
		
	}
	if(child[u]<deep[u]){
		ans+=deep[u];
		ans-=child[u]-1;
	}
	else{
		ans+=child[u]-deep[u];
	}
}
int main(){
//	freopen("tree.in","r",stdin);
//	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) first[i]=0;
		for(int i=1;i<n;i++){
			int p;scanf("%d",&p);
			add(i+1,p);add(p,i+1);
		}
		dfs(1,0);
		printf("%d\n",ans/2+1);
	}
	return 0;
} 
