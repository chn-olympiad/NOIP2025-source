#include<bits/stdc++.h>
using namespace std;
const int N=8000;
vector<int> G[N+5];
int dp[N+5];
int kid[N+5];
int t,n,m,ans,deep,maxx=0;
void dfs(int u,int fa) {
	maxx=0;
	for(int i=0;i<G[u].size();i++) {
		if(G[u][i]==fa) continue;
		dfs(G[u][i],u);
		maxx=max(maxx,dp[G[u][i]]);
	}
	if(G[u].size()==0) dp[u]=kid[fa]++;
	else dp[u]=maxx+1+kid[fa]++;
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--) {
		scanf("%d%d",&n,&m);
		for(int i=2,x;i<=n;i++) {
			scanf("%d",&x);
			G[x].push_back(i);
		}
		maxx=0;ans=0;
		dfs(1,0);
		dp[1]++;
		for(int i=1;i<=n;i++) {
			if(dp[i]==0) ans++;
			else if(G[i].size()>0) ans+=dp[i];
		}
		if(m==n-1) printf("%d\n",n);
		else if(m==1) printf("%d\n",n);
		else printf("%d\n",ans);
	}
}
