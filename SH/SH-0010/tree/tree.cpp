#include<bits/stdc++.h>
using namespace std;
const int N=8009;
int T,n,m,ans;
int tot,h[N],to[N],ne[N];
void add(int u,int v){
	tot++;to[tot]=v;ne[tot]=h[u];h[u]=tot;
}
int a[N];
bool vis[20][20];
int check(int u){
	int ans=0;
	vis[u][a[u]]=1;
	for(int i=h[u];i;i=ne[i]){
		int v=to[i];
		ans+=check(v);
		for(int j=0;j<=n;j++) vis[u][j]|=vis[v][j];
	}
	int now=0;
	while(vis[u][now]) now++;
	return ans+now;
}
void dfs(int u){
	if(!u){
		for(int i=1;i<=n;i++)
			for(int j=0;j<=n;j++) vis[i][j]=0;
		ans=max(ans,check(1));
		return;
	}
	int maxn=-1;
	for(int i=h[u];i;i=ne[i]){
		int v=to[i];
		maxn=max(maxn,a[v]);
	}
	for(int i=maxn+1;i<n;i++){
		a[u]=i;
		dfs(u-1);
	}
}
int d[N],siz[N],maxn;
void dfs2(int u){
	d[u]=0;siz[u]=1;
	for(int i=h[u];i;i=ne[i]){
		int v=to[i];
		dfs2(v);
		d[u]=max(d[u],d[v]+1);
		siz[u]+=siz[v];
	}
	if(d[u]==1) maxn=max(maxn,siz[u]);
}
void solve(){
	cin>>n>>m;
	ans=tot=0;
	for(int i=1;i<=n;i++) h[i]=0;
	for(int i=2;i<=n;i++){
		int x;cin>>x;
		add(x,i);
	}
	if(n<=13&&m!=2) dfs(n);
	else {
		maxn=0;
		dfs2(1);
		for(int j=2;j<=n;j++) ans+=d[j]+1;
		ans+=maxn+1;
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>T;
	while(T--) solve();
	return 0;
}
