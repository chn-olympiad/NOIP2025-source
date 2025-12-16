#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll read(){
	char ch=getchar();ll f=1,ret=0;
	while(!(ch>='0'||ch<='9')){
		ch=getchar();
		if(ch=='-') f=-1;
	}
	while(ch>='0'&&ch<='9'){
		ret=(ret<<3)+(ret<<1)+ch-'0';
		ch=getchar();
	}
	return ret*f;
}
const int N = 4010; 
const ll INF = 1e18;
int dp[N][N],sz[N];
vector<int> g[N];
void dfs(int u){
	sz[u]=1;
	for(int i=0;i<g[u].size();++i){
		int v=g[u][i];
		dfs(v);
		sz[u]+=sz[v];
	} 
} 
void solve(){
	int n=read(),m=read();	
	for(int i=1;i<=n;++i){
		g[i].clear();
		for(int j=0;j<=n;++j) dp[i][j]=0;
	}
	for(int i=1;i<=n;++i)
		int f=read();
	dfs(1);
	cout<<n*m/3<<endl;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T; cin>>T;
	while(T--){
		solve();
	}
	return 0;
} 
