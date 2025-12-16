#include<bits/stdc++.h>
using namespace std;
#define mms(x) memset((x),0,sizeof (x))
#define gc getchar
typedef long long ll;
typedef pair<ll,ll> pii;
typedef pair<ll,pii> piii;
constexpr int N = 1e5+3;
ll re(){
	ll x=0,f=1;char c=gc();
	for(;c>'9'||c<'0';c=gc())if(c=='-')f=-1;
	for(;c<='9'&&c>='0';c=gc())x=x*10+(c-48);
	return x*f;
}
int hd[N],tot;
struct Star{int v,ls;}e[N<<1];
void add(int x,int y){e[++tot]={y,hd[x]},hd[x]=tot;}
int n,m,sz[N],hs[N];ll ans;
void dfs(int u,int fa){
	sz[u]=1;
	for(int i=hd[u];i;i=e[i].ls){
		dfs(e[i].v,u),sz[u]+=sz[e[i].v];
		if(sz[e[i].v]>sz[hs[u]])hs[u]=e[i].v;
	}
}
void sol(){
	mms(hd),mms(hs),mms(sz),ans=0;
	n=re(),m=re();
	for(int i=2;i<=n;i++)add(re(),i);
	dfs(1,0);
	int u=1;
	do ans+=sz[u],u=hs[u];
	while(u);
	cout<<ans;
}
/*
int hd[N],tot;
struct Star{int v,ls;}e[N];
void add(int x,int y){e[++tot]={y,hd[x]},hd[x]=tot;}
int n,m,sz[N],hs[N];ll ans,f[N][N];
void dfs1(int u,int fa){
	sz[u]=1;
	for(int i=hd[u];i;i=e[i].ls){
		dfs1(e[i].v,u),sz[u]+=sz[e[i].v];
		if(sz[e[i].v]>sz[hs[u]])hs[u]=e[i].v;
	}
}
void dfs2(int u,int fa){
	if(!hs[u])return;
	dfs2(hs[u],u);
	f[u][1]=f[hs[u]][1]+sz[u];
	for(int i=hd[u];i;i=e[i].ls)
		if(e[i].v!=hs[u])dfs1(e[i].v,e[i].v);
}
void dfs3(int u,int fa){
	if(!hs[u])return;
	for(int i=hd[u];i;i=e[i].ls){
		dfs3(e[i].v,u);
		for(int k=1;k<=sz[u];k++){
			
			for(int j=k;j>=0;j--)
				f[u][k]=max(f[u][k],f[u][k-j]+f[e[i].v][j]);
		}
	}
}
void sol(){
	mms(hd),mms(hs),mms(sz),tot=ans=0;
	n=re(),m=re();
	for(int i=0;i<=n;i++)for(int j=0;j<n;j++)f[i][j]=0;
	for(int i=2;i<=n;i++)add(re(),i);
	dfs1(1,0);dfs2(1,0);dfs3(1,0);
	for(int i=1;i<n;i++)ans=max(ans,f[1][i]);
	cout<<ans<<'\n';
}
*/
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=re();
	while(T--)sol();
	return 0;
}
