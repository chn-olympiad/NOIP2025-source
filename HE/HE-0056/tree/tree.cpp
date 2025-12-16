#include<bits/stdc++.h>
using namespace std;
const int maxn=1e4+3;
int t,n,m;
int first[maxn],nxt[maxn<<1],to[maxn<<1],tot;
void add(int x,int y){
	nxt[++tot]=first[x];first[x]=tot;to[tot]=y;
}
int val[maxn],vis[103][103];
long long res,ans;
void dfs(int u){
	vis[u][val[u]]=1;
	for(int i=first[u];i;i=nxt[i]){
		int v=to[i];
		dfs(v);
		for(int j=0;j<=n;j++){
			vis[u][j]|=vis[v][j];
		}
	}
	for(int i=0;i<=n;i++){
		if(!vis[u][i]){
			res+=i;
			break;
		}
	}
}
void solve(int u){
	if(u==n+1){
		for(int i=1;i<103;i++){
			for(int j=0;j<103;j++)vis[i][j]=0;
		}
		res=0;
		dfs(1);
		ans=max(ans,res);
		return;
	}
	for(int i=0;i<=n;i++){
		val[u]=i;
		solve(u+1);
	}
}
void update(){
	tot=0;
	memset(first,0,sizeof(first));
	memset(nxt,0,sizeof(nxt));
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		update();
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int p;cin>>p;
			add(p,i);
		}
		solve(1);
		cout<<ans<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
