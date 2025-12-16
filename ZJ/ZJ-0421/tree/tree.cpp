#include<bits/stdc++.h>
using namespace std;
int t,n,m,cnt,head[8001],siz[8001],son[8001],dep[8001];
int ans[8001],a[8001];
struct pp{
	int v,next;
}e[8001];
void add(int u,int v){
	cnt++;
	e[cnt].v=v;
	e[cnt].next=head[u];
	head[u]=cnt;
}
void dfs(int u){
	siz[u]=1;
	if(!head[u])
		return;
	int mx=0;
	for(int i=head[u];i;i=e[i].next){
		int v=e[i].v;
		dep[v]=dep[u]+1;
		dfs(v);
		siz[u]+=siz[v];
		if(siz[v]>mx) son[u]=v,mx=siz[v];
	}
}
void dfs2(int u,int c,int top){
	if(!head[u]){
		a[u]=1;
		ans[u]=1;
		return;
	}
	for(int i=head[u];i;i=e[i].next){
		int v=e[i].v;
		if(v==son[u]) dfs2(v,c+1,dep[v]);
		else dfs2(v,c+1,top);
		if(v==son[u]) ans[u]+=ans[v];
		else ans[u]+=max(ans[v],siz[v]*max(dep[v]-top-1,top+1));
	}
	a[u]=a[son[u]]+1;
	ans[u]+=a[u];
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cnt=0;cin>>n>>m;
		memset(head,0,sizeof(head));
		for(int i=2;i<=n;i++){
			int x;cin>>x;
			add(x,i);
		}
		memset(siz,0,sizeof(siz));
		memset(son,0,sizeof(son));
		dep[1]=0;
		dfs(1);
		memset(ans,0,sizeof(ans));
		memset(a,0,sizeof(a));
		dfs2(1,0,0);
		cout<<ans[1]<<"\n";
	}
	return 0;
}