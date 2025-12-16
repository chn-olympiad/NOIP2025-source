#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
#define vi vector<int>
#define pb push_back
#define lowbit(x) (x)&(-x)
using namespace std;
const int N=8008;
const int M=366;
int ans;
vi G[N];
int n,m,T,f[M][M][M],g[M][M],siz[N];
inline int read(){
	int s=0,f=0;
	char ch=getchar();
	while(ch<'0'||ch>'9') f|=(ch=='-'),ch=getchar();
	while(ch>='0'&&ch<='9') s=(s<<3)+(s<<1)+(ch^48),ch=getchar();
	return f?-s:s;
}
inline void add(int& x,int y){if(x<y) x=y;}
inline int val(int x){
	int res=0;
	for(register int i=0;i<=siz[x];++i){
		for(register int j=0;j<=siz[x];++j){
			add(res,f[x][i][j]);
		}
	}
	return res;
}
inline void dfs(int x){
	siz[x]=1;
	f[x][0][1]=0;
	for(int to:G[x]){
		dfs(to);
		for(register int i=0;i<=siz[x]+siz[to];++i) for(register int j=0;j<=siz[x]+siz[to];++j) g[i][j]=-1;
		for(register int j=0;j<=siz[to];++j){
			for(register int k=0;k<=siz[to];++k){
				if(f[to][j][k]<0) continue;
				for(register int j2=0;j2<=siz[x];++j2){
					for(register int l=0;l<=siz[x];++l){
						if(f[x][j2][l]<0) continue;
						add(g[max(j,j2)][k+l],f[x][j2][l]+f[to][j][k]);
					}
				}
			}
		}
		for(register int i=0;i<=siz[x]+siz[to];++i) for(register int j=0;j<=siz[x]+siz[to];++j) f[x][i][j]=g[i][j];
		siz[x]+=siz[to];
	}
	for(register int i=0;i<=siz[x];++i) for(register int j=0;j<=siz[x];++j) g[i][j]=-1;
	for(register int i=0;i<=siz[x];++i){
		for(register int j=0;j<=siz[x];++j){
			if(f[x][i][j]<0) continue;
			for(register int k=0;k<=j;++k){
				add(g[i+k][j-k],f[x][i][j]+i+k);
			}
		}
	}
	for(register int i=0;i<=siz[x];++i) for(register int j=0;j<=siz[x];++j) f[x][i][j]=g[i][j];
}
inline void work(){
	n=read(),m=read();
	for(register int i=1;i<=n;++i) G[i].clear();
	for(register int i=2;i<=n;++i) G[read()].pb(i);
	memset(f,-1,sizeof(f));
	dfs(1);
	cout<<val(1)<<'\n';
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	while(T--) work();
	return 0;
}


