#include<bits/stdc++.h>
using namespace std;
inline int read(){
	int a=0;char c;
	while(!isdigit(c=getchar()));
	do{a=a*10+(c^48);}while(isdigit(c=getchar()));
	return a;
}
int n,m;
int f[8010];
int head[8010];
int pre[8010];
int siz[8010];
int dp[8010][2];
int tmp[8010][8010];
void DP(int u){
	for(int i=head[u];i;i=pre[i])DP(i);
	siz[u]=1;
	tmp[0][0]=1;
	tmp[0][1]=0;
	for(int i=head[u];i;i=pre[i]){
		for(int j=siz[u];~j;--j){
			for(int k=siz[u];~k;--k){
				tmp[j+siz[i]][k]=max(tmp[j+siz[i]][k],tmp[j][k]);
				tmp[j][max(k,dp[i][0])]=max(tmp[j][max(k,dp[i][0])],tmp[j][k]+dp[i][1]);
			}
		}
		siz[u]+=siz[i];
	}
	for(int i=0;i<=siz[u];++i){
		for(int j=0;j<=siz[u];++j){
			if(tmp[i][j]+i+j>dp[u][1]||tmp[i][j]+i+j==dp[u][1]&&i+j>dp[u][0]){
				dp[u][1]=tmp[i][j]+i+j;
				dp[u][0]=i+j;
			}
			tmp[i][j]=INT_MIN;
		}
	}
}
void solve(){
	n=read(),m=read();
	for(int i=0;i<=n;i++)
		for(int j=0;j<=n;j++)tmp[i][j]=INT_MIN;
	for(int i=1;i<=n;i++)head[i]=0;
	for(int i=2;i<=n;i++)f[i]=read(),pre[i]=head[f[i]],head[f[i]]=i;
	DP(1);
	printf("%d\n",dp[1][1]);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t=read();
	while(t--)solve();
	return 0;
}
