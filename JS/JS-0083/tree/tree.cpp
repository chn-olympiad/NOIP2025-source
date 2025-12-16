#include<bits/stdc++.h>
using namespace std;
#define int long long
int read(){
	int n=0,f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		n=n*10+ch-'0';
		ch=getchar();
	}
	return n*f;
}
int n,m;
vector<int> e[8005];
int32_t dp[405][405][405],pre[405][405][405];
int32_t tmp[405][405],tmp2[405][405];
//mex j >j de k.
int sz[405];
void dfs(int x){
	if(e[x].empty()){
		sz[x]=1;
		dp[x][1][0]=1;
		dp[x][0][1]=0;
		for(int i=0;i<=sz[x];i++){
			pre[x][0][i]=dp[x][0][i];
			for(int j=1;j<=sz[x];j++)pre[x][j][i]=max(pre[x][j-1][i],dp[x][j][i]);
		}
		return;
	}
	sz[x]=1;
	dp[x][0][1]=0;
	dp[x][1][0]=0;
	for(auto v:e[x]){
		dfs(v);
		for(int i=0;i<=sz[x]+sz[v];i++){
			for(int j=0;j<=sz[x]+sz[v];j++)tmp[i][j]=tmp2[i][j]=-(1<<30);
		}
		for(int i=0;i<=sz[x];i++){
			pre[x][0][i]=dp[x][0][i];
			for(int j=1;j<=sz[x];j++)pre[x][j][i]=max(pre[x][j-1][i],dp[x][j][i]);
		}
		for(int z=0;z<=max(sz[v],sz[x]);z++){
			for(int j=0;j<=sz[v];j++){
				for(int y=0;y<=sz[x];y++){
					tmp[z][j+y]=max(tmp[z][j+y],dp[v][z][j]+pre[x][min(z,sz[x])][y]);
					tmp[z][j+y]=max(tmp[z][j+y],pre[v][min(z,sz[v])][j]+dp[x][z][y]);
				}
			}
		}/*
		for(int i=0;i<=sz[v];i++){
			for(int j=0;j<=sz[v];j++){
				for(int k=0;k<=sz[x];k++){
					for(int y=0;y<=sz[x];y++){
						//mex i mex k.
						tmp[max(i,k)][j+y]=max(tmp[max(i,k)][j+y],dp[v][i][j]+dp[x][k][y]);
					}
				}
			}
		}*/
		for(int i=0;i<=sz[x]+sz[v];i++){
			for(int j=0;j<=sz[x]+sz[v];j++){
				for(int z=i;z<=sz[x]+sz[v];z++){
					if(j>=z-i)tmp2[z][j-(z-i)]=max(tmp2[z][j-(z-i)],tmp[i][j]);
				}
			}
		}
		for(int i=0;i<=sz[x]+sz[v];i++){
			for(int j=0;j<=sz[x]+sz[v];j++)dp[x][i][j]=tmp2[i][j];
		}
		sz[x]+=sz[v];
	}
	for(int i=0;i<=sz[x];i++){
		for(int j=0;j<=sz[x];j++)dp[x][i][j]+=i;
		//all subtree mex <=i. 
	}
	for(int i=0;i<=sz[x];i++){
		pre[x][0][i]=dp[x][0][i];
		for(int j=1;j<=sz[x];j++)pre[x][j][i]=max(pre[x][j-1][i],dp[x][j][i]);
	}
}
void solve(){
	n=read(),m=read();
	for(int i=1;i<=n;i++)e[i].clear();
	for(int i=2;i<=n;i++){
		int p=read();
		e[p].push_back(i);
	}
	for(int i=1;i<=n;i++)for(int j=0;j<=n;j++)for(int k=0;k<=n;k++)dp[i][j][k]=pre[i][j][k]=-(1<<30);
	dfs(1);
	int32_t res=0;
	for(int i=0;i<=n;i++)for(int j=0;j<=n;j++)res=max(res,dp[1][i][j]);
	cout<<res<<"\n";
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t=read();
	while(t--)solve();
	return 0;
}
//ulimit -s 998244353
//ulimit -v 998244353
