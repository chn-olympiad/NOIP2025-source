#include<bits/stdc++.h>
using namespace std;
const int N=8e3+5;
int T,n,m,aas,hac[N],max_hac[N],lef[N],kl;
long long dp[N][N],max_dp[N],leff;//i->id j->[0,j]
vector<int> G[N];
void cont(int x){
	int kk=0;
	for(int i=0;i<G[x].size();i++){
		cont(G[x][i]);
		hac[x]+=hac[G[x][i]];
		if(hac[G[x][i]]>kk) max_hac[x]=G[x][i],kk=hac[G[x][i]];
	}
	hac[x]++;
	return;
}
void dfs(int x){
	if(hac[x]==1){
		max_dp[x]=1;
		dp[x][0]=1;
		return;
	}
	for(int i=0;i<G[x].size();i++) dfs(G[x][i]);
	kl=leff=0;
	for(int i=0;i<G[x].size();i++){
		if(G[x][i]!=max_hac[x]) kl+=max_dp[G[x][i]];
		leff+=dp[G[x][i]][hac[G[x][i]]-1];
	}
	for(int i=1;i<=hac[x]-1;i++){
		if(i<=hac[max_hac[x]]){
			dp[x][i]=dp[x][i]+dp[max_hac[x]][i-1]+kl+i+1;
		}
		else dp[x][i]=i+1+1;
		//cout<<x<<" _ "<<i<<": "<<dp[x][i]<<endl;
		max_dp[x]=max(max_dp[x],dp[x][i]);
	}
	return;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) G[i].clear(),hac[i]=lef[i]=max_dp[i]=0;
		for(int i=1;i<=n;i++) for(int j=1;j<=n;j++) dp[i][j]=0;
		for(int i=2;i<=n;i++){
			scanf("%d",&aas); 
			G[aas].push_back(i);
		}
		cont(1);
		dfs(1);
		printf("%lld\n",max_dp[1]);
	}
	return 0;
}
