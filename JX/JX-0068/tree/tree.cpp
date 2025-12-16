#include<bits/stdc++.h>
using namespace std;
int n,m,p;
const int N=8005;
vector<int> G[N];
bool vis[N];
int fat[N];
int ans=-100000000;
int dp[N],sz[N];
void dfs1(int x,int fa){
	sz[x]=1;
	fat[x]=fa;
	for(auto p:G[x]){
		if(p==fa) continue;
		fat[p]=x;
		dfs1(p,x);
		sz[x]+=sz[p];
	}
}
void dfs2(int x,int fa,int val){
	
	
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int t;
	cin>>t;
	while(t--){
		memset(vis,0,sizeof(vis));
		memset(sz,0,sizeof(sz));
		memset(fat,0,sizeof(fat));
		cin>>n>>m;
		for(int i=1;i<=n;i++) G[i].clear();
		for(int i=2;i<=n;i++){
			cin>>p;
			G[i].push_back(p);
			G[p].push_back(i);
		}
		dfs1(1,0);
		int cnt=0;
		for(int i=1;i<=n;i++) if(sz[i]==1&&!vis[fat[i]]) cnt++;
		for(int i=n-1;i>=(n-cnt);i--){
			
			dfs2(1,0,i);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
