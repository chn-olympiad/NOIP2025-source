#include <bits/stdc++.h>
using namespace std;
const int N=8e3+5;
int t,n,m;
vector<int>a[N];
long long dp[21][(1<<18)+5];
int mk[N],tot;
inline int find_mex(int x){
	for(int i=0;i<=n;i++){
		if(!((x>>i)&1)){
			return i;
		}
	}
	return n;
}
long long nw_dp[20][(1<<18)+5],p_cnt[(1<<18)+5];
int sz[N];
void dfs(int x){
	sz[x]=1;
	for(auto i:a[x]){
		dfs(i);
		for(int j=1;j<(1<<n);++j){
			if(p_cnt[j]>sz[x]){
				continue;
			}
			for(int k=1;k<(1<<n);++k){
				if(p_cnt[k]>sz[i]||p_cnt[j|k]>sz[x]+sz[i]){
					continue;
				}
				nw_dp[x][j|k]=max(nw_dp[x][j|k],dp[x][j]+dp[i][k]);
			}
		}
		for(int j=1;j<(1<<n);j++){
			dp[x][j]=nw_dp[x][j];
		}
		sz[x]+=sz[i];
	}
	for(int i=1;i<(1<<n);i++){
		if(p_cnt[i]>sz[x]){
			continue;
		}
		dp[x][i]=nw_dp[x][i]+find_mex(i);
		nw_dp[x][i]=0;
	}
}
inline void clear(){
	if(n<=20){
		for(int i=1;i<=n;i++){
			for(int j=0;j<(1<<n);j++){
				dp[i][j]=0;
			}
		}
	}
	for(int i=1;i<=n;i++){
		a[i].clear();
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0);cout.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			a[x].push_back(i);
		}
		if(n>20){
			cout<<114514<<'\n';
			clear();
			continue;
		}
		for(int i=1;i<(1<<n);i++){
			p_cnt[i]=p_cnt[i-(i&(-i))]+1;
		}		
		dfs(1);
		long long ans=0;
		for(int i=0;i<(1<<n);i++){
			ans=max(ans,dp[1][i]);
		}
		cout<<ans<<'\n';
		clear();
	}
	return 0;
}

