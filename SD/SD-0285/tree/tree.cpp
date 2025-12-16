#include<bits/stdc++.h>
using namespace std;
//10:29 start
//fake but I can't find the right solution.
const int N=8005;
int t,n,m;

int tot,head[N],nxt[N],to[N]; 
inline void add(int u,int v){
	to[++tot]=v;
	nxt[tot]=head[u];
	head[u]=tot;
}
int sz[N],dep[N],fa[N];
void dfs(int u,int ff){
	dep[u]=dep[ff]+1;
	sz[u]=1;
	for(int i=head[u];i;i=nxt[i]){
		int v=to[i];
		if(v==ff) continue;
		dfs(v,u);
		sz[u]+=sz[v];
	}
}
int ans=0; 
void dfs2(int u,int f){
	for(int i=head[u];i;i=nxt[i]){
		int v=to[i];
		if(v==f) continue;
		ans+=sz[u];
		dfs2(v,u);
	}
}
void solve(){
	cin>>n>>m;
	memset(head,0,sizeof head);
	memset(nxt,0,sizeof nxt);
	memset(to,0,sizeof to);
	for(int i=2;i<=n;i++){
		cin>>fa[i];
		add(fa[i],i);
	}
	ans=0;
	dfs(1,0);
	dfs2(1,0); 
	cout<<ans<<'\n';
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>t;
	while(t--) solve();
	return 0;
}
