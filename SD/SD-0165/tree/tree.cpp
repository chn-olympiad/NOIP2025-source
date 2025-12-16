#include <bits/stdc++.h>
using namespace std;
int t,n,m,root[8005],leaf[8005],ans;
int head[8005],cnt;
struct Node{
	int to;
	int nxt;
}edge[8005];
void addedge(int u,int v){
	edge[++cnt].to=v;
	edge[cnt].nxt=head[u];
	head[u]=cnt;
}
void dfs(int u,int fa){
	if(!head[u]){
		if(!leaf[fa])ans++;
		root[u]=leaf[fa];
		leaf[fa]++;
		return ;
	}
	int mxr=0;
	for(int i=head[u];i>0;i=edge[i].nxt){
		int v=edge[i].to;
		dfs(v,u);
		mxr=max(mxr,root[v]);
	}
	root[u]=mxr+1;
	ans+=root[u]+1;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		scanf("%d%d",&n,&m);
		memset(head,0,sizeof(head));
		memset(root,0,sizeof(root));
		memset(leaf,0,sizeof(leaf));
		cnt=0,ans=0;
		for(int i=2;i<=n;i++){
			int p;
			scanf("%d",&p);
			addedge(p,i);
		}
		dfs(1,0);
		printf("%d\n",ans);
	}
	return 0;
}
