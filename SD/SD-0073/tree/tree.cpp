#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
typedef set<int>:: iterator IT;
const int N=8e3+10;
const int M=(1<<15); 
const int INF=-0x3f3f3f3f;
int n,pre[N],K,m,Fa[N],l[N],r[N],dfn[N],id[N],ti,d[N],ma;
LL f[30][M],g[30][M],ans;
bool vis[N];
struct Node{
	int to,nxt;
}a[N*2];
void add(int u,int v){
	K++;
	a[K]={v,pre[u]};
	pre[u]=K; 
}
int calc(int S){
	for(int i=0;i<=n+1;i++) vis[i]=false;
	for(int i=0;i<n;i++){
		if((S>>i)&1) vis[i]=true;
	}
	for(int i=0;i<=n+1;i++){
		if(!vis[i]) return i;
	}
	return n;
}
void dfs(int x,int fa){
	dfn[x]=++ti;
	id[ti]=x;
	l[x]=ti;
	for(int i=pre[x];i;i=a[i].nxt){
		int to=a[i].to;
		if(to!=fa){
			dfs(to,x);
		}
	}
	r[x]=ti;
}
void check(){
	LL num=0;
	for(int i=1;i<=n;i++){
		for(int j=0;j<=n+1;j++) vis[j]=false;
		for(int j=l[i];j<=r[i];j++) vis[d[id[j]]]=true;
		for(int j=0;j<=n+1;j++){
			if(!vis[j]){
				num+=j;
				break;
			}
		}
	}
	ans=max(ans,num);
}
void Dfs(int x){
	if(x>n){
		check();
		return;
	}
	for(int i=0;i<=n;i++){
		d[x]=i;
		Dfs(x+1);
		d[x]=0;
	}
}
void ddfs(int x,int fa){
	for(int i=0;i<n;i++) f[x][(1<<i)]=0;
	for(int i=pre[x];i;i=a[i].nxt){
		int to=a[i].to;
		if(to!=fa){
			ddfs(to,x);
			for(int j=0;j<=ma;j++) g[x][j]=INF;
			for(int j=0;j<=ma;j++){
				if(f[x][j]>=0){
					for(int k=0;k<=ma;k++){
						if(f[to][k]>=0){
							g[x][j|k]=max(g[x][j|k],f[x][j]+calc(k)+f[to][k]);
						}
					}
				}
			}
			for(int j=0;j<=ma;j++) f[x][j]=g[x][j];			
		}
	}
}
void solve(){
	scanf("%d%d",&n,&m);
	K=ti=ans=0;
	for(int i=2;i<=n;i++){
		scanf("%d",&Fa[i]);
		add(i,Fa[i]),add(Fa[i],i);
	}
	if(n<=7){
		dfs(1,0);
		Dfs(1);
		printf("%lld\n",ans);		
	}else{
		ma=(1<<n)-1;
		for(int i=0;i<=n;i++) for(int j=0;j<=ma;j++) f[i][j]=INF;
		ddfs(1,0);
		for(int i=0;i<=ma;i++) if(f[1][i]>=0) ans=max((LL)ans,calc(i)+f[1][i]);
		printf("%lld\n",ans);
	}
	for(int i=1;i<=n;i++) pre[i]=0;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--) solve();
	return 0;
}

