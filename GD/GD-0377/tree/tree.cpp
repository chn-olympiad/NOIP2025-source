#include<bits/stdc++.h>
using namespace std;
const int N=1e4+1;
int T;
int n,m,val[N],db[N],ans,fff[N];
int tot,head[N];
struct edge{
	int to,nxt;
}e[N];
void add(int u,int v){
	e[++tot].to=v,e[tot].nxt=head[u],head[u]=tot;
}
bool vis[N][N];
void dfs(int u){
	vis[u][val[u]]=1;
	for(int i=head[u];i;i=e[i].nxt){
		int v=e[i].to;
		dfs(v);
		for(int j=0;j<=n;j++){
			vis[u][j]|=vis[v][j];
		}
	}
}
void solve(int step){
	if(step>n){
		int res=0,sum=0;
		memset(vis,0,sizeof(vis));
		dfs(1);
		for(int i=1;i<=n;i++) {
			for(res=0;res<=n;res++){
				if(vis[i][res]==0)break;
			}
			sum+=res;
		}
		ans=max(ans,sum);
//		for(int i=1;i<=n;i++)cout<<val[i]<<' ';
//		cout<<sum<<'\n';
		return;
	}
	for(int i=0;i<n;i++){
		val[step]=i,solve(step+1);
	}
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		for(int i=1;i<=n;i++)head[i]=db[i]=0;
		ans=tot=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;add(x,i),db[x]++;
			if(x==1)fff[i]=1;
		}
		if(m==2){
			int ma=0,cnt=0;
			for(int i=2;i<=n;i++){
				if(fff[i])cnt++;
				if(db[i])cnt+=db[i]+1;
				ma=max(ma,db[i]+1);
			}
			cout<<ma+cnt<<'\n';
			continue;
		}
		solve(1);
		cout<<ans<<'\n';
	}
	return 0;
}
