#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll maxn=1e5,maxm=1e4;
ll T;
ll ans[maxn];
ll dp[maxn];
ll dep[maxn];
ll siz[maxn];
int n,m;
vector<int> e[maxn][6];
void dfs(int x){
	dp[x]=0;
	ans[x]=1;
	for(int y:e[x][T]){
		dfs(y);
		dep[y]=dep[x]+1;
		siz[x]+=siz[y];
		if(ans[y]+1+max(dp[y]-dp[x],0ll)>siz[y]*dep[y]){
			dp[x]=max(dp[x],dp[y]+1);
			ans[x]+=ans[y]+1;
			ans[x]+=max(dp[y]-dp[x],0ll);
		}else{//
			dp[x]+=siz[y];
			ans[x]+=siz[y];
		}
		
		
	}
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		memset(dp,0,sizeof(dp));
		memset(siz,0,sizeof(siz));
		memset(ans,0,sizeof(ans));
		memset(dep,0,sizeof(dep));
		cin>>n>>m;
		for(int i=1;i<=n-1;i++){
			int t1;
			cin>>t1;
			e[t1][T].push_back(i+1);
		}
		dep[1]=0;
		dfs(1);
		cout<<ans[1]<<"\n";
	}
	return 0; 
}

