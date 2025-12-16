#include<bits/stdc++.h>
using namespace std;
const int N=8010;
int T,n,m,f[N],head[N],cnt,siz[N],son[N],co[N],ans;
bool vis[N],d[N];
struct st{
	int to,nxt;
}a[N];
void add(int x,int y){
	a[++cnt].to=y;
	a[cnt].nxt=head[x];
	head[x]=cnt;
}
void dfs1(int u){
	siz[u]=1;son[u]=-1;
	for(int i=head[u];i;i=a[i].nxt){
		int v=a[i].to;
		dfs1(v);
		siz[u]+=siz[v];
		if(son[u]==-1)son[u]=v;
		else if(siz[son[u]]<siz[v])son[u]=v;
	}
}
void dfs2(int u){
	d[u]=1;
	if(son[u]!=-1)dfs2(son[u]);
}
void find(int u){
	//cout<<u<<endl;
	for(int i=head[u];i;i=a[i].nxt){
		int v=a[i].to;
		if(co[v]>=0)vis[co[v]]=1;
		find(v);
	}
}
void dfs(int u){
	if(son[u]!=-1)dfs(son[u]);
	for(int i=head[u];i;i=a[i].nxt){
		int v=a[i].to;
		if(v!=son[u])dfs(v);
	}
	if(d[f[u]]){
		memset(vis,0,sizeof(vis));
		find(f[u]);
		for(int i=0;i<=8000;i++){
			if(!vis[i]){
				co[u]=i;break;
			}
		}
	}
	memset(vis,0,sizeof(vis));
	find(u);
	if(co[u]>=0)vis[co[u]]=1;
	for(int i=0;i<=8000;i++){
		if(!vis[i]){
			if(co[u]>=0)ans+=i; 
			else ans+=i+1,co[u]=i;
			break;
		}
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--){
		scanf("%d %d",&n,&m);
		cnt=0;ans=0;
		memset(head,0,sizeof(head));
		memset(co,-1,sizeof(co));
		memset(d,0,sizeof(d));
		for(int i=2;i<=n;i++){
			scanf("%d",&f[i]);
			add(f[i],i);
		}
		dfs1(1);
		dfs2(1);dfs(1);
		printf("%d\n",ans);
	}
	return 0;
}
