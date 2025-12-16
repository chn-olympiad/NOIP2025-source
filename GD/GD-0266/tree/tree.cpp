#include <bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=400,inf=1e16;
ll T;
int n,m;
int fa[N];
vector<int> e[N];
ll dp[N][N];
ll pre[N][N];
ll ans=-inf;
int ss[N];
int rp=1e6;
void dfs(int p){
	if(p==7){
		++rp;
	}
	ss[p]=1;
	fill(dp[p],dp[p]+N,-inf);
	fill(pre[p],pre[p]+N,-inf);
	dp[p][0]=pre[p][0]=0;
	for(int k:e[p]){
		dfs(k);
		ss[p]+=ss[k];
		for(int i=0;i<=ss[p];i++){
			if(i+ss[k]<=n) dp[p][i+ss[k]]=max(dp[p][i+ss[k]],pre[p][i]);
			for(int j=0;j<=ss[k];j++){
				if(dp[k][j]<0) continue;
				//if(i+j<=n) dp[p][i+j]=max(dp[p][i+j],pre[p][i]);
				dp[p][max(i,j)]=max(dp[p][max(i,j)],pre[p][i]+dp[k][j]);
			}
		}
		for(int i=0;i<=ss[p];i++){
			pre[p][i]=dp[p][i];
		}
	}
	for(int i=0;i<=ss[p];i++){
		if(pre[p][i]>=0) dp[p][i+1]=max(pre[p][i]+i+1,pre[p][i+1]+i+1);
		ans=max(ans,dp[p][i+1]);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>T;
	while(T--){
		for(int i=0;i<N;i++) e[i].clear();
		ans=-inf;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			e[fa[i]].push_back(i);
		}
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
} 
