#include<bits/stdc++.h>
#define lowbit(x) ((x)&(-(x)))
std::ifstream fin("tree.in");
std::ofstream fout("tree.out");
using ll=long long;
const int INF=1e9l;
int t,n,m,fa[361],hd[361],to[361],sz[361],d[361],dp[18][1<<18],dp2[18][1<<18],lg2[(1<<18)+1],popcnt[1<<18];
void dfs1(int i){
	for(int j=hd[i];j;j=to[j]){
		d[j]=d[i]+1;
		dfs1(j);
	}
}
void dfs2(int i){
	sz[i]=1;
	for(int j=0;j<n;++j) dp[i][1<<j]=0;
	for(int j=hd[i];j;j=to[j]){
		dfs2(j);
		for(int k=1;k<(1<<n);++k){
			if(popcnt[k]>sz[j]){
				k=(k&(k-1));
				k=(k|(k-1));
				continue;
			}
			dp[j][k]+=lg2[lowbit(k+1)];
			for(int k2=1;k2<(1<<n);++k2){
				if(popcnt[k2]>sz[i]){
					k2=(k2&(k2-1));
					k2=(k2|(k2-1));
					continue;
				}
				//if(t==1&&i==1) fout<<k2<<'\n';
				if(dp2[i][k|k2]<dp[j][k]+dp[i][k2]) dp2[i][k|k2]=dp[j][k]+dp[i][k2];
			}
		}
		sz[i]+=sz[j];
		for(int k=1;k<(1<<n);++k){
			if(popcnt[k]>sz[i]){
				k=(k&(k-1));
				k=(k|(k-1));
				continue;
			}
			dp[i][k]=dp2[i][k];
			dp2[i][k]=-INF;
		}
	}
}
void solve1(){
	fa[1]=d[1]=0;
	for(int i=1;i<=n;++i){
		hd[i]=0;
		for(int j=0;j<(1<<n);++j) dp2[i][j]=dp[i][j]=-INF;
	}
	for(int i=2;i<=n;++i){
		fin>>fa[i];
		to[i]=hd[fa[i]];
		hd[fa[i]]=i;
	}
	//dfs1(1);
	dfs2(1);
	int ans=-INF;
	for(int j=1;j<(1<<n);++j){
		dp[1][j]+=lg2[lowbit(j+1)];
		if(ans<dp[1][j]) ans=dp[1][j];
		//fout<<j<<' '<<dp[1][j]<<'\n';
	}
	//fout<<dp[2][7]<<'\n';
	fout<<ans<<'\n';
}
int main(){
	fin>>t;
	lg2[0]=-1;
	for(int i=0;i<=18;++i) lg2[1<<i]=i;
	for(int i=0;i<(1<<18);++i) popcnt[i]=__builtin_popcount(i);
	while(t--){
		fin>>n>>m;
		if(n<=360) solve1(); 
	}
	return 0;
}
