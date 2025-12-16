#include<bits/stdc++.h>
#define ll long long 
using namespace std;

inline int read(){
	int s=0,k=1;
	char c=getchar();
	while(c>'9'||c<'0'){
		if(c=='-') k=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		s=(s<<3)+(s<<1)+(c^48);
		c=getchar();
	}
	return s*k;
}

bool aaaa;
const int M=365,N=8005;
int siz[N],n,fat[N],m,dis[N],val[N];
vector<int>e[N];
ll ans=0;
ll f[M][M][M],g[M][M],pre[M];
bool bbbb;

void dfs(int x){
	siz[x]=1;
	for(int v:e[x]){
		dfs(v);
		for(int a=siz[x]+siz[v];a>=0;a--)
			for(int b=siz[x]+siz[v]-a;b>=0;b--) g[a][b]=0;
		for(int b=0;b<=siz[x];b++)
			for(int d=0;d<=siz[v];d++){
				int pa=siz[x]-b,pc=siz[v]-d;
				for(int c=0;c+d<=siz[v];c++) pre[c]=f[v][d][c];
				for(int c=1;c+d<=siz[v];c++) pre[c]=max(pre[c],pre[c-1]);
				for(int a=0;a+b<=siz[x];a++)
					g[b+d][a]=max(g[b+d][a],f[x][b][a]+pre[min(a,pc)]);
				for(int a=0;a+b<=siz[x];a++) pre[a]=f[x][b][a];
				for(int a=1;a+b<=siz[x];a++) pre[a]=max(pre[a],pre[a-1]);
				for(int c=0;c+d<=siz[v];c++)
					g[b+d][c]=max(g[b+d][c],f[v][d][c]+pre[min(c,pa)]);
			}
		siz[x]+=siz[v];
		for(int a=0;a<=siz[x];a++)
			for(int b=0;a+b<=siz[x];b++) f[x][a][b]=g[a][b];
	}
	for(int b=siz[x];b>0;b--)
		for(int a=0;a+b<=siz[x];a++)
			f[x][b-1][a+1]=max(f[x][b-1][a+1],f[x][b][a]);
	for(int b=0;b<=siz[x];b++)
		for(int a=0;a+b<=siz[x];a++) f[x][b][a]+=a;
}

void dfz(int x){
	dis[x]=1;siz[x]=1;
	for(int v:e[x]){
		dfz(v);
		siz[x]+=siz[v];
		dis[x]=max(dis[x],dis[v]+1);
	}
	if(dis[x]==1) return ;
	if(dis[x]==2){
		ans+=siz[x]+1;
		val[x]=siz[x]-1;
		return ;
	}
	val[x]=0;
	for(int v:e[x])
		val[x]=max(val[x],val[v]+1);
	ans+=val[x]+1;
}

void solve(){
	n=read();m=read();
	for(int i=2;i<=n;i++){
		fat[i]=read();
		e[fat[i]].push_back(i);
	}
	if(n>360){
		ans=0; dfz(1);
		for(int i=1;i<=n;i++) e[i].clear();
		printf("%lld\n",ans);
		return ;
	}
	dfs(1);
	ll ans=0;
	for(int i=0;i<=n;i++) ans=max(ans,f[1][0][i]);
	printf("%lld\n",ans);
	for(int i=1;i<=n;i++)
		for(int x=0;x<=siz[i];x++)
			for(int y=0;x+y<=siz[i];y++) f[i][x][y]=0;
	for(int i=1;i<=n;i++) e[i].clear();
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=read();
	while(T--) solve();
	return 0;
}
