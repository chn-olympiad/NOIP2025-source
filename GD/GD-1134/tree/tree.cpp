#include<bits/stdc++.h>
using namespace std;
const int N=4009,M=(1<<13);
int dp[N][M+7];
vector<int>v[N];
int fa[N],n,m;
int gmx(int x){
	int num=0;
	while(x%2==0) x>>=1,num++;
	return num;
}
void dfs(int x){
	memset(dp[x],0,sizeof(dp[x]));
	for(auto i:v[x]){
		if(i==fa[x]) continue;
		dfs(i);
	}
	for(auto i:v[x]) for(int j=0;j<M;j++) dp[x][j]=max(dp[x][j],dp[i][j]);
	for(int j=0;j<M;j++) for(int s=(j&(j-1));s;s=(j&(s-1))) dp[x][s]=max(dp[x][j],dp[x][j^s]+dp[x][s]);
}
int T;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--){
		scanf("%d %d",&n,&m);
		for(int i=1;i<=n;i++) v[i].clear();
		for(int i=2;i<=n;i++) scanf("%d",&fa[i]),v[fa[i]].push_back(i);
		dfs(1);
		int ans=0;
		for(int i=0;i<M;i++) ans=max(ans,dp[1][i]);
		printf("%d",n*(n/4*4)/2-1);
	}
	return 0;
}
