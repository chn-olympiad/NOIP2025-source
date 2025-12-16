#include<bits/stdc++.h>
#define mst(a,x) memset(a,x,sizeof a)
using namespace std;
namespace qwq {
const int N=8010,INF=0x3f3f3f3f;
int n,m,id,hd[N],fa[N];
struct EDGE {
	int to,ne;
} e[N*2];
void add(int u,int v) {
	e[++id]={v,hd[u]},hd[u]=id;
}
namespace sol1 {
	const int N=8;
	int as,tt,a[N],b[N];
	void dfs(int u) {
		b[a[u]]=1;
		for(int i=hd[u],v;i;i=e[i].ne) if((v=e[i].to)!=fa[u]) dfs(v);
	}
	void sch(int k) {
		if(k>n) {
			tt=0;
			for(int i=1;i<=n;i++) {
				mst(b,0),dfs(i);
				int mx=0;
				while(b[mx]) mx++;
				tt+=mx;
			}
			as=max(as,tt);
//			if(tt==13) {
//				for(int i=1;i<=n;i++) printf("%d ",a[i]);
//				puts("");
//			}
			return;
		}
		for(int i=0;i<n;i++) a[k]=i,sch(k+1);
	}
	void sol() {
		as=0,sch(1),printf("%d\n",as);
	}
}
namespace sol2 {
	const int N=366;
	int sz[N],f[N][N],g[N][N],tg[N][N];
	//目前mex=j，min>0的子树和为k 
	//一种O(1)求区间 min*mex 的方法： 
	void dfs(int u) {
		sz[u]=1;
		for(int i=hd[u],v;i;i=e[i].ne) if((v=e[i].to)!=fa[u]) dfs(v),sz[u]+=sz[v];
		if(sz[u]==1) {
			f[u][1]=1;
			return;
		}
		for(int i=0;i<=sz[u];i++) for(int j=0;j<=sz[u];j++) g[i][j]=-INF;
		g[0][1]=0;
		int s=1;
		for(int i=hd[u],v;i;i=e[i].ne) if((v=e[i].to)!=fa[u]) {
			//钦定mex>0
			for(int j=0;j<=s;j++) for(int k=0;k<=s;k++) tg[j][k]=g[j][k];
			for(int j=0;j<=s;j++) for(int k=0;k<=s;k++) {
				for(int p=0;p<=min(j,sz[v]);p++) g[j][k]=max(g[j][k],tg[j][k]+f[v][p]);
				for(int p=j+1;p<=sz[v];p++) g[p][k]=max(g[p][k],tg[j][k]+f[v][p]);
			}
			//钦定mex=0
			for(int j=0;j<=s;j++) for(int k=0;k<=s;k++) g[j][k+sz[v]]=max(g[j][k+sz[v]],tg[j][k]); 
			s+=sz[v];
		}
//		if(u==2) {
//			puts("uuu");
//			for(int i=0;i<=sz[u];i++) for(int j=0;j<=sz[u];j++) printf("%d %d %d\n",i,j,g[i][j]);
//		}
		for(int i=0;i<=s;i++) for(int j=0;i+j<=s;j++) {
			f[u][i+j]=max(f[u][i+j],g[i][j]+i+j); 
//			if(u==2&&i+j==3) printf("%d %d %dqwq\n",i,j,g[i][j]);
		}
	}
	void sol() {
		for(int i=1;i<=n;i++) mst(f[i],0);
		dfs(1); int as=0;
		for(int i=1;i<=n;i++) as=max(as,f[1][i]);
//		for(int i=1;i<=n;i++) for(int j=1;j<=sz[i];j++) printf("%d %d %d\n",i,j,f[i][j]);
		printf("%d\n",as);
	}
}
void mian() {
	scanf("%d%d",&n,&m);
	id=0;
	for(int i=1;i<=n;i++) hd[i]=0;
	for(int i=2;i<=n;i++) {
		int u; scanf("%d",&u);
		fa[i]=u,add(u,i);
	}
	if(n<=7) return sol1::sol();
	if(n<=360) return sol2::sol(); 
}

}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t=1; scanf("%d",&t);
	while(t--) qwq::mian();
}
/*
1
7 6
1 2 3 4 5 6

2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/
