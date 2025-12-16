# include<cstdio>
# include<cstring>
# include<iostream>
# define V inline void
const int N=1e4+10,inf=0x3f3f3f3f;
using namespace std;
int T,n,m,tot,ans,res;
bool bz[N];
int cc[N];
int em,e[N],nx[N],ls[N],c[N],siz[N],a[N];
V add(int x,int y) {
	e[++em]=y,nx[em]=ls[x],ls[x]=em;
	return ;
}
V dfs(int x) {
	//深度 
	siz[x]=1;
	for(int i=ls[x];i;i=nx[i]) {
		int y=e[i];
		dfs(y);
		siz[x]+=siz[y];
	}
	return ;
}
V dfs3(int x) {
	if(cc[x]!=-1) bz[cc[x]]=1;
	for(int i=ls[x];i;i=nx[i]) {
		int y=e[i];
		dfs3(y);
	}
	return ;
}
V dfs2(int u) {
	int Max=0;
	for(int i=ls[u];i;i=nx[i]) {
		int v=e[i];
		dfs2(v);
	}
	if(cc[u]==-1) {
		for(int i=0;i<=n+2;i++) bz[i]=0;
		dfs3(u);
		for(int i=0;i<=n+2;i++) {
			if(bz[i]==0) {
				cc[u]=i;
				break;
			}
		}
	}
	for(int i=0;i<=n+2;i++) bz[i]=0;
	dfs3(u);
	for(int i=0;i<=n+2;i++) {
		if(bz[i]==0) {
			ans+=i;
			break;
		}
	}
	return ;
}
V dg(int x) {
	if(x==tot+1) {
		for(int i=1;i<=n;i++) cc[i]=c[i]; 
		ans=0;
		dfs2(1);
		res=max(res,ans);
		return ;
	}
	for(int i=0;i<=n;i++) {
		c[a[x]]=i;
		dg(x+1);
		c[a[x]]=-1;
	}
}
V csh() {
	memset(ls,0,sizeof(ls));
	memset(nx,0,sizeof(nx));
	return ;
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--) {
		csh();
		res=-inf;
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++) {
			int x;
			scanf("%d",&x);
			add(x,i);
		}
		dfs(1);//点和取值 
		tot=0;
		for(int i=1;i<=n;i++) 
			if(siz[i]==1) a[++tot]=i;
		memset(c,-1,sizeof(c));
		dg(1);
		printf("%d\n",res);
	}
	return 0;
}
