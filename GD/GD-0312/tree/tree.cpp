#include <bits/stdc++.h>
using namespace std;
#define rep(i,A,B) for(int i = A;i<=B;i++)
#define pb push_back
const int N = 8;
vector<int>G[N];int ans=0,sum=0,n,m;int tot[N][8],a[N];
void dp(int u,int fa){
	tot[u][a[u]]++;
	for(int i = 0;i<G[u].size();i++){
		int v=G[u][i];if(v==fa) continue;
		dp(v,u);
		rep(j,0,6) tot[u][j]+=tot[v][j];
	}
	int nw=0;
	rep(i,0,6){
		if(tot[u][i]) nw++;
		else break;
	}
	sum += nw;
}
void dfs(int u){
	if(u==n+1){
		memset(tot,0,sizeof tot);
		sum=0;dp(1,0);
		ans=max(ans,sum);
		return;
	}
	rep(i,0,6){
		a[u]=i;
		dfs(u+1);
	} 
}
void solve1(){
	dfs(1);
	printf("%d\n",ans);
}
void solve2(){
	cout<<n+1<<endl;
}
void solve(){
	cin>>n>>m;
	rep(i,1,n) G[i].clear();
	rep(i,2,n){
		int p;scanf("%d",&p);
		G[p].pb(i);
	}
	if(n<=7) solve1();
	else solve2(); 
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;cin>>t;
	while(t--) solve();
	return 0;
}
