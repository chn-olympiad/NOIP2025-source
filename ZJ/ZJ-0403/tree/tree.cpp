#include<cstdio>
#include<cctype>
#include<algorithm>
#define ri register int
#define ci const int
#define ll long long
using namespace std;
int read(){
	ri ch,f=0,res=0;
	do{
		ch=getchar();
		if(ch=='-') f=1;
	}while(!isdigit(ch));
	do{
		res=(res<<1)+(res<<3)+(ch&15);
		ch=getchar();
	}while(isdigit(ch));
	return f?-res:res;
}
ci N=8005,M=805;
int n,fa[N];
int h[N],tot,nxt[N],to[N];
void ae(ci u,ci v){
	nxt[++tot]=h[u];
	to[tot]=v;
	h[u]=tot;
}
int maxd[N],deg[N],lea[N];
ll ans;
void dfs(int u,int fa){
//	dep[u]=dep[fa]+1;
	int v;
	for(int i=h[u];i;i=nxt[i]){
		v=to[i];
		dfs(v,u);
		if(!deg[v]) lea[u]++;
		else maxd[u]=max(maxd[u],maxd[v]+1);
	}
	if(deg[u]&&deg[u]==lea[u]) ++ans;
	maxd[u]+=lea[u];
	if(deg[u]) ans+=maxd[u]+1;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t=read(),m;
	while(t--){
		n=read(),m=read();
		tot=ans=0;
		for(ri i=1;i<=n;++i){
			maxd[i]=deg[i]=lea[i]=h[i]=0;
		}
		for(ri i=2;i<=n;++i){
			fa[i]=read();
			ae(fa[i],i);
			deg[fa[i]]++;
		}
//		dep[0]=-1;
		if(n==1){
			printf("1\n");
			continue;
		}
		dfs(1,0);
//		for(ri i=1;i<=n;++i){
//			printf("%d %d %d\n",maxd[i],lea[i],deg[i]);
//		}
//		puts("");
		printf("%lld\n",ans);
	}
	return 0;
}