#include<bits/stdc++.h>
using namespace std;
inline int read(){
	int x=0;bool f=0;char ch=getchar();
	while(ch<'0'||ch>'9')f^=(ch=='-'),ch=getchar();
	while('0'<=ch&&ch<='9')x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
	return f?-x:x;
}
const int Maxn=8005;
int n,m;
int fa[Maxn];
int head[Maxn],to[Maxn],nxt[Maxn],cnt1;
inline void add(int u,int v){
	to[++cnt1]=v;nxt[cnt1]=head[u];
	head[u]=cnt1;
}

namespace sub1{
	int f[20][1<<18],h[1<<18],g[1<<18];
	inline int get(int s){
		for(int i=0;i<n;i++)if(!(s>>i&1))return i;
		return n;
	}
	int S[114514],tot;
	void dfs(int u){
		for(int s=0;s<(1<<n);s++)f[u][s]=-1;
		for(int i=0;i<n;i++)f[u][1<<i]=0;
		for(int o=head[u];o;o=nxt[o]){
			int y=to[o];dfs(y);
			for(int s=0;s<(1<<n);s++)h[s]=f[u][s];
			
			for(int s=0;s<(1<<n);s++){
				if(f[u][s]==-1)continue;
				for(int i=1;i<=tot;i++)
					if(f[y][S[i]]!=-1)h[s|S[i]]=max(h[s|S[i]],f[u][s]+f[y][S[i]]);
			}
			
			for(int s=0;s<(1<<n);s++)f[u][s]=h[s];
		}
		for(int s=0;s<(1<<n);s++)if(f[u][s]!=-1)f[u][s]+=g[s];
	}
	inline void solve(){
		for(int s=0;s<(1<<n);s++)g[s]=get(s);
		tot=0;
		for(int i=0;i<n;i++){
			int tp=0;
			for(int j=i;j<n;j++)tp+=(1<<j),S[++tot]=tp;
		}
		dfs(1);int ans=0;for(int s=0;s<(1<<n);s++)ans=max(ans,f[1][s]);
		printf("%d\n",ans);
	}
}
namespace sub2{
	int dep[Maxn],si[Maxn],msi[Maxn];
	int ans;
	void DFS(int u){
		for(int o=head[u];o;o=nxt[o]){
			int y=to[o];dep[y]=dep[u]+1;DFS(y);
		}
	}
	void dfs(int u){
		si[u]=1;msi[u]=0;
		for(int o=head[u];o;o=nxt[o]){
			int y=to[o];dep[y]=dep[u]+1;dfs(y);
			si[u]+=si[y];msi[u]=max(msi[u],si[y]);
		}
		if(dep[u]==0)ans+=msi[u]+1;
		if(dep[u]==1)ans+=si[u]+(si[u]>1);
	}
	
	void dfs1(int u){
		si[u]=1;
		for(int o=head[u];o;o=nxt[o]){
			int y=to[o];dep[y]=dep[u]+1;
			dfs1(y);
			si[u]+=si[y];
		}
		if(dep[u]==0)ans+=si[u]+1;
	}
	
	inline void solve(){
		DFS(1);m=0;for(int i=1;i<=n;i++)m=max(m,dep[i]);
		ans=0;
		if(m==2)dfs(1);
		else dfs1(1);
		printf("%d\n",ans);
	}
}
inline void solve(){
	n=read();m=read();
	for(int i=1;i<=n;i++)head[i]=0;cnt1=0;
	for(int i=2;i<=n;i++){
		fa[i]=read();add(fa[i],i);
	}
	if(n<=18)return void(sub1::solve());
	if(m<=2)return void(sub2::solve());
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=read();
	while(T--)solve();
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
