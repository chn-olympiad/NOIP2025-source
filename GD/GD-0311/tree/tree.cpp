#include<bits/stdc++.h>
using namespace std;
const int N=4010;
int n,m,f[N],siz[N],a[N],p[N],ans;
int fst[N],nxt[N],to[N],ecnt;
void adde(int u,int v){
	ecnt++;
	to[ecnt]=v;
	nxt[ecnt]=fst[u];
	fst[u]=ecnt;
}
queue<int>q;
bitset<20>vis[N];
int dfs2(int u){
	int ret=0;vis[u][p[u]]=1;
	for(int i=fst[u];i;i=nxt[i]){
		int v=to[i];
		ret+=dfs2(v);
		vis[u]|=vis[v];
		vis[v]=0;
	}
	for(int j=0;j<=n;j++){
		if(!vis[u][j]){
			ret+=j;
			return ret;
		}
	}
	return n;
}
void dfs(int x){
	if(x>n){
		ans=max(ans,dfs2(1));
		vis[1]=0;
		return;
	}
	for(int i=0;i<p[f[x]];i++){
		p[x]=i;
		dfs(x+1);
	}
}
void solve(){
	ans=0;
	cin>>n>>m;p[0]=n;
	for(int i=2;i<=n;i++){
		scanf("%d",&f[i]);
		adde(f[i],i);
	}
	int cnt=0;
	q.push(1);
	while(!q.empty()){
		a[++cnt]=q.front();q.pop();
		int u=a[cnt];
		for(int i=fst[u];i;i=nxt[i]){
			int v=to[i];
			q.push(v);
		}
	}
	dfs(1);
	cout<<ans<<"\n";
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;cin>>T;
	while(T--)solve();
	return 0;
}
