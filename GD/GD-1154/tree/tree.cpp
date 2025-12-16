#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
bool aaa;
int t,n,m,fa[8010],sz[8010],dep[8010];
vector<int> e[8010];
ll dp[20][(1<<19)-1],g[20][(1<<19)-1];
bool vis[20][(1<<19)-1];
vector<int> v[20];
int get(int x){
	int p=1,cnt=0;
	while(x&p){
		cnt++;
		p<<=1;
	}
//	cout<<x<<" "<<cnt<<'\n';
	return cnt;
}
void dfs(int x){
	for(int i=0;i<n;i++){
//		dp[x][(1<<i)]=0;
		vis[x][(1<<i)]=1;
		v[x].push_back(1<<i);
	}
	for(int y:e[x]){
		dfs(y);
		vector<int> v2;
		for(int i:v[y]){
			for(int j:v[x]){
				if(1){
					if(!vis[x][i|j]){
						v2.push_back(i|j);
						vis[x][i|j]=1;
					}
					g[x][i|j]=max(g[x][i|j],dp[x][j]+dp[y][i]+get(i));
				}
			}
		}
		for(int i:v2){
			v[x].push_back(i);
		}
		for(int i:v[x]){
			dp[x][i]=g[x][i];
		}
	}
//	cout<<x<<'\n';
//	ll mx=0;
//	for(int i=0;i<(1<<n);i++){
////		mx=max(mx,dp[x][i]+get(i));
//		if(vis[x][i])cout<<i<<" "<<dp[x][i]+get(i)<<'\n';
//	}
//	cout<<'\n';
}
bool bbb;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
//	cout<<(&aaa-&bbb)/1048576;
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>t;
	while(t--){
//		memset(dp,0,sizeof(dp));
//		memset(vis,0,sizeof(vis));
		memset(e,0,sizeof(e));
		cin>>n>>m;
		if(n<=40){
			for(int i=2;i<=n;i++){
				cin>>fa[i];
				e[fa[i]].push_back(i);
			}
			dfs(1);
			ll mx=0;
			for(int i=0;i<(1<<n);i++){
	//			cout<<dp[1][i]<<'\n';
				if(vis[1][i])mx=max(mx,dp[1][i]+get(i));
			}
			for(int x=1;x<=n;x++){
				for(int i:v[x]){
					dp[x][i]=g[x][i]=0;
					vis[x][i]=0;
				}
				v[x].clear();
			}
			cout<<mx<<'\n';
		}
		else{
			for(int i=1;i<=n;i++)sz[i]=1;
			for(int i=2;i<=n;i++){
				cin>>fa[i];
				dep[i]=dep[fa[i]]+1;
				e[fa[i]].push_back(i);
				sz[fa[i]]++;
			}
			int ans=0,mx=0;
			for(int i=2;i<=n;i++){
				if(dep[i]==1){
//					cout<<sz[i]<<" ";
					ans+=sz[i]+(sz[i]>1?1:0);
					mx=max(mx,sz[i]+1);
				}
			}
			cout<<ans+mx<<'\n';
		}
	}
	return 0;
}
/*
1
7 2
1 1 2 2 2 3
*/
