#include<bits/stdc++.h>
#define lowbit(x) (x&(-x))
using namespace std;
int n,m,tmp;
const int N=(1<<19)+100;
int dp[20][N],tt[N];
int bl[N];
vector<int>e[N];
int read() {
	int x;cin>>x;return x;
}
void dfs(int x,int fa) {
	for(int i=0;i<=n;i++) {
		dp[x][tmp^(1<<(i))]=0;
	}
	for(auto y:e[x]) {
		dfs(y,x);
		memset(tt,-0x3f,sizeof(tt));
		for(int i=0;i<(1<<(n+1));i++) {
			if(dp[x][i]<0) continue;
			for(int j=i;j;j=(j-1)&i) {
				if(dp[y][tmp^(i^j)]<0) continue;
				tt[j]=max(tt[j],dp[x][i]+dp[y][tmp^(i^j)]);
			}
		}
		for(int i=0;i<(1<<(n+1));i++) {
			dp[x][i]=tt[i];
		}
	}
	for(int k=0;k<(1<<(n+1));k++) {
		if(dp[x][k]<0) continue;
		dp[x][k]+=bl[lowbit(k)];
	}
	for(int j=0;j<=n;j++) {
		for(int k=0;k<(1<<(n+1));k++) {
			if((k&(1<<j))==0) {
				dp[x][k^(1<<j)]=max(dp[x][k^(1<<j)],dp[x][k]);
			}
		}
	}
}
void work() {
	memset(dp,-0x3f,sizeof(dp));
	n=read();m=read();tmp=(1<<(n+1))-1;
	for(int i=2;i<=n;i++) {
		int p=read();
		e[p].push_back(i);
	}
	for(int i=0;i<=n;i++) {
		bl[(1<<i)]=i;
	}
	dfs(1,0);
	int ans=0;
	for(int i=0;i<(1<<(n+1));i++) {
		ans=max(ans,dp[1][i]);
	}
	for(int i=1;i<=n;i++) {
		e[i].clear();
	}
	cout<<ans<<endl; 
}
signed main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t=read();
	while(t--) work(); 
	return 0;
}
