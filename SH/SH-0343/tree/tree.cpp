#include <bits/stdc++.h>
using namespace std;
const int N=8001;
int t,n,m;
int read(){
	char c=getchar();
	int f=1,rp=0;
	while(c<'0' or c>'9'){f=-f;c=getchar();}
	while(c>='0' and c<='9'){rp=rp*10+c-'0';c=getchar();}
	return rp;
}
int fa[N],dep[N],sz[N],son[N];
int dfn[N],top[N],id[N];
int ans[N],rp;
int tz[N],g[N][N];
bool fin[N];
int idx;
void dfs1(int u,int fath,int depth){
	fa[u]=fath;
	dep[u]=depth;
	sz[u]=1;
	for(int i=0;i<tz[u];i++){
		int j=g[u][i];
		if(j==fath)continue;
		dfs1(j,u,depth+1);
		sz[u]+=sz[j];
		if(sz[j]>sz[son[u]])son[u]=j;
	}
}
void dfs2(int u,int tt){
	top[u]=tt;
	dfn[u]=++idx;
	id[idx]=u;
	if(sz[u]==1)return;
	ans[son[u]]=sz[son[u]]-1;
	dfs2(son[u],u);
	for(int i=0;i<tz[u];i++){
		int j=g[u][i];
		if(j==fa[u] or j==son[u])continue;
		ans[j]=sz[j]-1;
		dfs2(j,j);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2,x;i<=n;i++){
			cin>>x;
			g[x][tz[x]++]=i;
		}
		dfs1(1,1,0);
		dfs2(1,1);
		for(int i=1;i<=n;i++)if(ans[i]>=1)rp+=ans[i]+1;
		for(int i=2;i<=n;i++){
			if(ans[i]==0){
				if(fin[fa[i]]==false and (ans[fa[i]]>=1 or fa[i]==1)){
					fin[fa[i]]=true;
					rp++;
				}
			}
		}
		int maxx=-1;
		for(int i=1;i<=n;i++)maxx=max(maxx,ans[i]);
		rp+=maxx+2;
		cout<<rp<<endl;
		rp=0;
		memset(ans,0,sizeof(ans));
		memset(fin,false,sizeof(ans));
	    memset(tz,0,sizeof(tz));
	    memset(fa,0,sizeof(fa));
	    memset(sz,0,sizeof(sz));
	    memset(son,0,sizeof(son));
	    memset(dep,0,sizeof(dep));
	    memset(top,0,sizeof(top));
	}
	return 0;
}
