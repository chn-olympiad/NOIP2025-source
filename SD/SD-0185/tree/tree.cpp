#include<cstdio>
#include<cmath>
#include<algorithm>
#define int long long
using namespace std;
const int N=8e3+5,M=2e4+5;
inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=(x<<3)+(x<<1)+c-48;
		c=getchar();
	}
	return x*f;
}
int n,m,ans,fa[N];
int frt[N],to[M],nxt[M],cnt;
inline void add(int u,int v){
	cnt++;
	nxt[cnt]=frt[u];
	frt[u]=cnt;
	to[cnt]=v;
	return;
}
int f[20][1<<18],siz[N];
inline int calc(int x){
	for(int i=0;i<n;i++)if(((1<<i)&x)==0)return i;
	return n;
}
int p[N],mex[N];
void work(int u){
	mex[u]=(1<<p[u]);
	for(int i=frt[u];i;i=nxt[i]){
		int v=to[i];
		work(v);
		mex[u]|=mex[v];
	}
	return;
}
void DFS(int now){
	if(now==n){
		for(int i=1;i<=n;i++)mex[i]=0;
		work(1);
		int res=0;
		for(int i=1;i<=n;i++)res+=calc(mex[i]);
//		if(res>ans){
//			ans=res;
//			for(int i=1;i<=n;i++)printf("%lld ",mex[i]);
//			puts("");
//		}
		ans=max(ans,res);
		return;
	}
	for(int i=0;i<n;i++){
		p[now+1]=i;
		DFS(now+1);
	}
	return;
}
void dfs(int u){
	siz[u]=1;
	if(frt[u]==0){
		f[u][1]=1;
		return;
	}
	for(int i=frt[u];i;i=nxt[i]){
		int v=to[i];
		dfs(v);
		siz[u]+=siz[v];
	}
	for(int i=frt[u];i;i=nxt[i]){
		int v=to[i];
		for(int s=0;s<(1<<siz[u]);s++){
			for(int j=0;j<n;j++){
				if((1<<j)&s)continue;
				int val=calc(s|(1<<j));
				f[u][s|(1<<j)]=max(f[u][s|(1<<j)],f[v][s]+val);
//				f[u][s]=max(f[u][s],max(f[v][s],f[v][s^(1<<j)])+val);
//				printf("%lld %lld %lld %lld %lld %lld\n",u,j,s,v,f[v][s],val);
			}
		}
	}
	return;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=read();
	while(T--){
		n=read(),m=read();
		cnt=0;
		for(int i=0;i<N;i++)frt[i]=0;
		for(int i=2;i<=n;i++){
			fa[i]=read();
			add(fa[i],i);
		}
		if(n<=7){
			ans=0;
			DFS(0);
			printf("%lld\n",ans);
			continue;
		}
		for(int i=0;i<20;i++)for(int j=0;j<(1<<18);j++)f[i][j]=0;
		dfs(1);
		int ans=0,s=0;
		for(int i=0;i<(1<<18);i++){
			if(f[1][i]>ans)ans=f[1][i],s=i;
		}
		printf("%lld\n",ans);
	}
	return 0;
}
