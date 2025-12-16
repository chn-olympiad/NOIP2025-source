#include<bits/stdc++.h>

using namespace std;

const int N=1e4+10,M=N*2,inf=0x3f3f3f3f;


int read(){
	int x=0,f=1; char c=getchar();
	for(;!isdigit(c);c=getchar()) if(c=='-') f=-1;
	for(;isdigit(c);c=getchar()) x=(x<<3)+(x<<1)+c-48;
	return x*f;
}
struct Edge{
	int to,nxt;
}e[M];
int head[N],cnt;
void adde(int u,int v){
	e[++cnt]={v,head[u]},head[u]=cnt;
}
int n,m,ans;
int p[N],mex[N],d[N],a[N];
void dfs1(int u,int tmx){
	int mx=0;
	for(int i=head[u];i;i=e[i].nxt){
		int v=e[i].to;
		d[v]=d[u]+1;
		dfs1(v,mx);
		mx=max(mx,mex[v]);
	}
	if(!mx){
		mex[u]=tmx+1;
		if(!tmx) ans++;
	}else{
		mex[u]=mx+1;
		ans+=mex[u];
	} 
}
//int res=0,mxres; 
//void dfs3(int x){
//	if(x==n+1){
//		res=0;
//		dfs2(1);
//		if(res>mxres) mxres=res;
//	}
//	for(int i=0;i<a[p[i]];i++){
//		a[x]=i;
//		dfs3(x+1);
//	}
//}
//void dfs2(int u){
//	int mx=0;
//	for(int i=head[u];i;i=e[i].nxt){
//		int v=e[i].to;
//		dfs2(v);
//		mx=max(mx,mex[v]);
//	}
//	mex[u]
//}
void solve(){
	n=read(),m=read(),ans=0,cnt=0;
	for(int i=1;i<=n;i++) head[i]=0;
	for(int i=2;i<=n;i++) p[i]=read(),adde(p[i],i),mex[i]=0; mex[1]=0;
	dfs1(1,0);
//	dfs3(1);
	printf("%d\n",ans);
}

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=read();
	while(T--){
		solve();
	}
}

