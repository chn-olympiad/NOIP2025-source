#include <bits/stdc++.h>
using namespace std;
struct edge{
	int v,nxt;
	void clear(){
		v=nxt=0;
	}
}e[8888];
int T,n,m,v,cnt,ans,head[8888],d[8888],fa[8888],sz[8888],f[8888];
void init(){
	for(int i=1;i<=n;i++){
		head[i]=fa[i]=sz[i]=d[i]=f[i]=0;
	}
	for(int i=1;i<=cnt;i++){
		e[i].clear();
	}
	cnt=ans=0;
}
void add(int u,int v){
	++cnt;
	e[cnt].v=v,e[cnt].nxt=head[u];
	head[u]=cnt;
}
int dfs(int now,int dpt){
	sz[now]=1;
	d[now]=dpt;
	for(int i=head[now];i;i=e[i].nxt){
		int v=e[i].v;
		sz[now]+=dfs(v,dpt+1);
	}
	return sz[now];
}
void dfs2(int now,int sum){
	sum+=sz[now];
	ans=max(ans,sum);
	for(int i=head[now];i;i=e[i].nxt){
		int v=e[i].v;
		dfs2(v,sum);
	}
	return;
}
bool ts=0;
int main(){
	if(ts){
		freopen("tree5.in","r",stdin);
	}
	else{
		freopen("tree.in","r",stdin);
		freopen("tree.out","w",stdout);
	}
	cin>>T;
	while(T--){
		init();
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>v;
			fa[i]=v;
			add(v,i);
		}
		dfs(1);
//		for(int i=1;i<=n;i++){
//			cout<<sz[i]<<'\n';
//		}
		dfs2(1,0);
		cout<<ans<<'\n';
	}
	return 0;
}
