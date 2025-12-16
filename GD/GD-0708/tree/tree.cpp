#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N=8e3+5;

int T,n,m;
ll ans;
int head[N],nxt[N*2],to[N*2],cnt; 
int fa[N],poi[N];
int zmax[N],zi[N],depth[N];

void add(int u,int v){
	nxt[++cnt]=head[u];
	to[cnt]=v;
	head[u]=cnt; 
}

void init(){
	
	for(int i=0;i<=cnt;i++){
		head[i]=0;
		nxt[i*2]=nxt[i*2-1]=0;
		to[i*2]=to[i*2-1]=0;
	}
	cnt=0;ans=0;
	
	for(int i=1;i<=n;i++){
		zmax[i]=poi[i]=zi[i]=fa[i]=depth[i]=0;
	}
	
}

int dfs(int u){
	int vmax=0;
	for(int i=head[u];i;i=nxt[i]){
		int v=to[i];
		if(v==fa[u]) continue;
		
		vmax=max(vmax,dfs(v));
	}
	
	
	if(!zi[u]){
		if(zmax[fa[u]]==0) ans++;
		poi[u]=zmax[fa[u]]+1;
		zmax[fa[u]]=poi[u];
		
	}
	else{
		poi[u]=vmax+1;
		ans+=poi[u];
	} 
	
	return poi[u];
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	scanf("%d",&T);
	while(T--){
		init();
		scanf("%d%d",&n,&m);
		fa[1]=1;
		for(int x,i=2;i<=n;i++){
			scanf("%d",&x);
			fa[i]=x;
			add(i,x);
			add(x,i);
			zi[x]++;
		}
		dfs(1); 
		printf("%d\n",ans);
	}
	
	
	return 0;
} 
