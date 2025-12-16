#include <bits/stdc++.h>
using namespace std;
const int N=8e3+10;
int T,n,m,Ans,ans[N],siz[N],dep[N],val[N],fa[N],son[N][N],cnt[N];
int read(){
	int x=0;char c=getchar();
	while(c<'0'||c>'9') c=getchar();
	while(c>='0'&&c<='9') x=(x<<3)+(x<<1)+(c&15),c=getchar();
	return x;
}
void dfs(int u,int w=0,int tot=0){
	if(cnt[u]==0){
		ans[u]=1,val[u]=0;
		return;
	}
	for(int i=1,v;i<=cnt[u];i++){
		v=son[u][i],dep[v]=dep[u]+1,dfs(v),siz[u]+=siz[v];
		if(cnt[v]==0) tot++;
		if(val[v]>=val[u]) val[u]=val[v]+1,w=v;
	}
	for(int i=1,v,x;i<=cnt[u];i++){
		v=son[u][i];
		if(w==v) continue;
		x=siz[v]*dep[u];
		if(ans[v]<=x) val[u]+=siz[v];
		else ans[u]+=ans[v];
	}
	ans[u]+=ans[w];
	if(tot==cnt[u]) val[u]=tot;
	ans[u]+=val[u]+1;
	//cout<<u<<' '<<w<<' '<<siz[u]<<' '<<dep[u]<<' '<<val[u]<<' '<<ans[u]<<endl;
	return;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	while(T--){
		n=read(),m=read(),dep[1]=1,Ans=0;
		for(int i=1;i<=n;i++) ans[i]=val[i]=cnt[i]=0,siz[i]=1;
		for(int i=2,p;i<=n;i++) p=read(),son[p][++cnt[p]]=i;
		dfs(1);
		printf("%d\n",ans[1]);
	}
	return 0;
}
