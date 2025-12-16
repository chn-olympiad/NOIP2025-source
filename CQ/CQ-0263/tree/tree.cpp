#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll dp[370][370][370];
ll tdp[370][370];
int fa[8010],siz[8010];
vector<int> son[8010];
int t,n,m;
void dfs(int x){
	dp[x][0][0]=0;
	siz[x]=0;
	for(int i:son[x]){
		dfs(i);
		for(int j=0;j<=siz[x]+siz[i];j++){
			for(int k=0;k<=siz[x]+siz[i];k++) tdp[j][k]=-1e17;
		}
		for(int j=siz[x];j>=0;j--){
			for(int k=siz[x];k>=0;k--){
				for(int tj=siz[i];tj>=0;tj--){
					for(int tk=siz[i];tk>=0;tk--){
						tdp[j+tj][max(k,tk)]=max(tdp[j+tj][max(k,tk)],dp[x][j][k]+dp[i][tj][tk]);
					}
				}
			}
		}
		for(int j=0;j<=siz[x]+siz[i];j++){
			for(int k=0;k<=siz[x]+siz[i];k++) dp[x][j][k]=tdp[j][k];
		}
		siz[x]+=siz[i];
	}
	for(int i=siz[x];i>=0;i--){
		for(int j=0;j<=siz[x];j++) dp[x][i+1][j]=dp[x][i][j];
	}
	siz[x]++;
	for(int i=0;i<=siz[x];i++) dp[x][0][i]=dp[x][i][siz[x]]=-1e17;
	for(int i=siz[x];i>0;i--){
		for(int j=0;j<=siz[x];j++) dp[x][i-1][j+1]=max(dp[x][i-1][j+1],dp[x][i][j]);
	}
	for(int i=0;i<=siz[x];i++){
		for(int j=0;j<=siz[x];j++) dp[x][i][j]+=j;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++){
			scanf("%d",&fa[i]);
			son[fa[i]].push_back(i);
		}
		dfs(1);
		ll ans=0;
		for(int i=0;i<=n;i++){
			for(int j=0;j<=n;j++) ans=max(ans,dp[1][i][j]);
		}
		printf("%lld\n",ans);
		for(int i=1;i<=n;i++) son[i].clear();
	}
	return 0;
} 
/*
11:42开写暴力 
12:38调过了 
*/
