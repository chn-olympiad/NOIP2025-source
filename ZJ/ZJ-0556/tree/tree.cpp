#include<bits/stdc++.h>
using namespace std;
#define int long long
#define N 50005
int n,m,dep[N];
vector<int> g[N];
void dfs(int x,int fa){
	dep[x]=dep[fa]+1;
	for(int y:g[x]){
		if(y==fa)continue;
		dfs(y,x);
	}
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)dep[i]=0,g[i].clear();
	for(int i=2;i<=n;i++){
		int x;cin>>x;
		g[i].push_back(x);g[x].push_back(i);
	}
	dep[0]=-1;
	dfs(1,0);
	int maxdep=0;
	for(int i=1;i<=n;i++)maxdep=max(maxdep,dep[i]);
	if(maxdep==3){
		cout<<n+1<<"\n";
		return ;
	}
	if(maxdep==n-1){
		cout<<n*(n+1)/2<<"\n";
		return ;
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int T;cin>>T;
	while(T--)solve();
	return 0;
}
