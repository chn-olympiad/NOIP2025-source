#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define endl '\n'
using namespace std;
const int N=1e2+10;
const ll INF=1e18;
int n,m,ans,sum; 
vector<int> e[N]; 
bitset<N> vis[N],f[N];
void add(int u,int v){e[u].push_back(v);}
void Dfs(int u,int fa){
	for(int v:e[u]){
		if(v==fa) continue;
		Dfs(v,u);
		vis[u]|=vis[v];
	}
	for(int i=0;i<=n;i++){
		if(!vis[u][i]){
			sum+=i;
			return;
		}
	}
}
void dfs(int x){
	if(x==n+1){
		sum=0;
		for(int i=1;i<=n;i++) f[i]=vis[i];
		Dfs(1,1);
		for(int i=1;i<=n;i++) vis[i]=f[i];
		ans=max(ans,sum);
		return;
	}
	for(int i=0;i<=n;i++){
		vis[x][i]=1;
		dfs(x+1);
		vis[x][i]=0;
	}
}
void solve(){
	ans=0;
	for(int i=1;i<=n;i++){
		e[i].clear();
		for(int j=0;j<=n;j++)
			vis[i][j]=0;
	}
	cin>>n>>m;
	for(int i=2,j;i<=n;i++){
		cin>>j;
		add(i,j),add(j,i);
	}
	dfs(1); 
	cout<<ans<<endl; 
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;cin>>T;
	while(T--) solve();
	return 0;
}
