#include<bits/stdc++.h>
using namespace std;
const int N=8010;
vector<int> e[N];
int sz[N];
long long f[N][N];
void dfs(int u){
	sz[u]=1;
	bool flag=1;
	for(auto v:e[u]){
		dfs(v);
		for(int i=sz[u];i>=0;i--){
			for(int j=sz[v];j>=0;j--){
				for(int k=max(i,j)+(sz[u]-i)+(sz[v]-j);k>=max(i,j);k--){
					f[u][k]=max(f[u][k],f[u][i]+f[v][j]);
				}
			}
		}
		flag=0;
		sz[u]+=sz[v];
	}
	if(!flag){
		for(int i=0;i<=sz[u];i++){
			f[u][i]+=i;
		}
	}
}
void solve(){
	int n,mxk;
	scanf("%d%d",&n,&mxk);
	int x;
	for(int i=2;i<=n;i++){
		scanf("%d",&x);
		e[x].push_back(i);
	}
	dfs(1);
	long long ans=0;
	for(int i=0;i<=n;i++){
		ans=max(ans,f[1][i]);
	}
	printf("%lld\n",ans);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%d",&t);
	while(t--){
		solve();
	}
	return 0;
}
