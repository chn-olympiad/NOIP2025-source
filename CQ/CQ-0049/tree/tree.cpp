#include<bits/stdc++.h>

#define lowbit(x) (x&-x)
#define mp(a,b) make_pair(a,b)
#define pii pair<int,int>
using namespace std;
char buf[1000005],*p1,*p2;
#define gc() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1000000,stdin),p1==p2)?EOF:*p1++)
int read(){
	int x=0,f=0;char c=gc();
	while(!isdigit(c))f|=(c=='-'),c=gc();
	while(isdigit(c))x=(x<<1)+(x<<3)+(c^48),c=gc();
	return f?-x:x;
}
int T,n,m,p[8005],w[8005],dp[365][365][365],f[365][365],pre[365][365],sum[365][365][365];
vector<int>g[8005];
void upd(int &x,int y){
	x=max(x,y);
}
void dfs(int x){
	dp[x][0][1]=dp[x][1][0]=0;
	w[x]=1;
	for(int v:g[x]){
		dfs(v);
		for(int i=0;i<=w[x];i++)for(int j=0;j<=w[x];j++)f[i][j]=dp[x][i][j],dp[x][i][j]=-1e8;
		for(int j=0;j<=w[x];j++){
			pre[0][j]=f[0][j];
			for(int i=1;i<=w[x];i++){
				pre[i][j]=max(pre[i-1][j],f[i][j]);
			}
		}
		for(int i=0;i<=w[x];i++){
			for(int j=0;j<=w[x];j++){
				for(int q=0;q<=w[v];q++){
					upd(dp[x][i][j+q],f[i][j]+sum[v][min(w[v],i)][q]);
				}
			}
		}
		for(int i=0;i<=w[v];i++){
			for(int j=0;j<=w[x];j++){
				for(int q=0;q<=w[v];q++){
					upd(dp[x][i][j+q],pre[min(i,w[x])][j]+dp[v][i][q]);
				}
			}
		}
		w[x]+=w[v];
	}
	for(int i=0;i<=w[x];i++){
		for(int j=0;j<=w[x];j++){
			f[i][j]=dp[x][i][j];
			dp[x][i][j]=-1e7;
		}
	}
	for(int i=0;i<=w[x];i++){
		for(int j=0;j<=w[x];j++){
			for(int k=0;k<=j;k++){
				upd(dp[x][i+k][j-k],f[i][j]+(i+k));
			}
		}
	}
	for(int j=0;j<=w[x];j++){
		sum[x][0][j]=dp[x][0][j];
		for(int i=1;i<=w[x];i++){
			sum[x][i][j]=max(sum[x][i-1][j],dp[x][i][j]);
		}
	}
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	while(T--){
		n=read(),m=read();
		for(int i=1;i<=n;i++)g[i].clear();
		for(int i=2;i<=n;i++)p[i]=read(),g[p[i]].push_back(i);
		memset(dp,-0x3f,sizeof(dp));
		dfs(1);
		int ans=0;
		for(int i=0;i<=n;i++)ans=max(ans,dp[1][i][0]);
		printf("%d\n",ans);
	}
	return 0;
}
