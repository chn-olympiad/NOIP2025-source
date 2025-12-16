#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=8005,inf=1e9+7;
int T,n,m,fa,siz[N],dp[N][2],ans;
vector<int>s[N];
void dfs(int x){
	int sum=0,mx=0;
	siz[x]=1;
	dp[x][0]=dp[x][1]=0;
	for(int y:s[x]){
		dfs(y);
		siz[x]+=siz[y];
		dp[x][0]=max(dp[x][0],dp[y][0]);
		dp[x][1]+=max(dp[y][1],dp[y][0]);
	}dp[x][0]+=siz[x];
	dp[x][1]++;
}int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);while(T--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) s[i].clear();
		for(int i=2;i<=n;i++) scanf("%d",&fa),s[fa].push_back(i);
		dfs(1);
		printf("%d\n",max(dp[1][0],dp[1][1]));
	}
return 0;}
