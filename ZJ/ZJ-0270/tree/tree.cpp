#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=360+5;

int t,n,m,fa[maxn],siz[maxn];
int f[maxn][maxn],g[maxn][maxn];

int head[maxn],to[maxn],nxt[maxn],tot;

void add(int u,int v){
	to[++tot]=v;
	nxt[tot]=head[u];
	head[u]=tot;
}

void dfs(int x){
	int son[maxn],cnt=0;
	siz[x]=1;
	bool flg=0;
	for(int i=head[x];i;i=nxt[i]){
		int y=to[i];
		flg=1;
		dfs(y);
		son[++cnt]=y;
		siz[x]+=siz[y];
	}
	if(!flg){
		f[x][0]=1;f[x][1]=0;
		g[x][0]=0;
	}
	for(int now=1;now<=cnt;now++){
		int fk[maxn];
		memset(fk,0,sizeof(fk));
		for(int i=1;i<=cnt;i++){
			if(i==now)continue;
			for(int j=siz[x];j>=0;j--){
				for(int k=0;k<=j;k++){
					fk[j]=max(fk[j],fk[k]+f[son[i]][j-k]);
				}
			}
		}
		for(int i=0;i<=siz[x];i++){
			for(int j=0;j<=i;j++){
				g[x][i]=max(g[x][i],g[son[now]][j]+fk[i-j]+i+1);
			}
		}
	}
	for(int i=1;i<=cnt;i++){
		for(int j=siz[x];j>=1;j--){
			for(int k=0;k<j;k++){
				f[x][j]=max(f[x][j],f[x][k]+f[son[i]][j-k]);
			}
		}
	}
	for(int j=0;j<=siz[x];j++)f[x][0]=max(f[x][0],g[x][j]);
}

signed main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	cin>>t;
	while(t--){
		memset(f,0,sizeof(f));
		memset(g,0,sizeof(g));
		memset(head,0,sizeof(head));
		memset(nxt,0,sizeof(nxt));
		memset(to,0,sizeof(to));
		tot=0;
		
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			scanf("%lld",&fa[i]);
			add(fa[i],i);
		}
		dfs(1);
//		for(int i=1;i<=n;i++){
//			for(int j=0;j<=n;j++)cout<<f[i][j]<<' ';cout<<'\n';
//		}
//		cout<<'\n';
//		for(int i=1;i<=n;i++){
//			for(int j=0;j<=n;j++)cout<<g[i][j]<<' ';cout<<'\n';
//		}
		cout<<f[1][0]<<'\n';
	}
	
	
	
	return 0;
}
