#include<bits/stdc++.h>
using namespace std;
int t,fa[8005],n,m,dp[8005],dep[8005],siz[8005];
vector<int> g[8005];
void dfs(int i){
	siz[i]=1;
	int maxn=0;
	for(int k=0;k<g[i].size();k++){
		int j=g[i][k];
		dep[j]=dep[i]+1;
		dfs(j);
		siz[i]+=siz[j];
	}
}
int color[8005];
void kfc(int i){
	if(g[i].size()==0){
		dp[i]=1;
		return;
	}
	for(int k=0;k<g[i].size();k++){
		kfc(g[i][k]);
	}
	int sum=0,maxn=0,id=0,mc=0,sumdp=0;
	for(int k=0;k<g[i].size();k++){
		int j=g[i][k];
		if(dp[j]<siz[j]*dep[i]){
			sum+=siz[j];
			if(dp[j]>maxn){
				maxn=dp[j];
				id=j;
			}
		}
		else{
			sumdp+=dp[j];
			mc=max(color[j],mc);
		}
	}
	mc=max(mc,color[id]);
	color[i]=mc+sum-siz[id]+1;
	dp[i]=sumdp+color[i]+1+dp[id];
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			dep[i]=0;
			siz[i]=0;
			color[i]=0;
			g[i].clear();
			dp[i]=0;
		}
		dep[1]=1;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			g[fa[i]].push_back(i);
		}
		dfs(1);
		kfc(1);
		cout<<dp[1]<<'\n';
	}
	return 0;
}

