#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=8e3+10;
struct edge{
	int ed,nxt;
}b[N<<1];
int T,n,m,fa[N],nbs[N],tot,t,f[N],ans,size[N];
inline ll read(){
	ll x=0;
	int f=1;
	char ch=getchar();
	while(ch<'0' || ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0' && ch<='9') x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
	return x*f;
}
inline void addedge(int x,int y){
	b[++tot]={y,nbs[x]}; nbs[x]=tot;
}
inline void dfs(int u){
	f[u]=++t;
	size[u]=1;
	for(int x=nbs[u];x;x=b[x].nxt){
		int v=b[x].ed;
		dfs(v);
		size[u]+=size[v];
	}
}
inline void dfs1(int u){
	int cnt=0;
	for(int x=nbs[u];x;x=b[x].nxt){
		int v=b[x].ed;
		dfs1(v);
		cnt++;
	}
	if(!cnt) ans+=(!f[u]);
	else if(f[u]+1<=size[u]) ans+=f[u]+1;
}
inline void solve(){
	for(int i=0;i<=n;i++) nbs[i]=f[i]=0;
	memset(b,0,sizeof b);
	tot=ans=t=0;
	n=read(),m=read();
	for(int i=2,x;i<=n;i++) x=read(),addedge(x,i);
	dfs(1);
	for(int i=1;i<=n;i++) f[i]=n-f[i];
	dfs1(1);
	printf("%d\n",ans);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	while(T--) solve();
	return 0;
}
