#include<bits/stdc++.h>
using namespace std;
int t,n,m,dp2[8005],idx,dp3[8005],dp4[8005],a[8005],son[8005];
vector<int> dp[8005];
void init(){
	for(int i=1;i<=n;i++){
		dp[i].clear();
	}
	return;
}
void dfs(int now,int fa){
	if(dp[now].size()==0){
		dp2[now]=1;
		++idx;
		if(idx==1){
			dp3[now]=1;
		}
		son[now]=1;
		a[now]=0;
		return;
	}
	for(auto i:dp[now]){
		if(i==fa){
			continue; 
		}
		dfs(i,now);
		son[now]+=son[i];
		dp3[now]+=dp3[i];
		dp2[now]+=dp2[i];
		a[now]=max(a[now],a[i]+1);
	}
	son[now]++;
	dp2[now]+=a[now]+1;
	dp3[now]+=son[now]+1;
	dp4[now]=max(dp3[now],dp2[now]);
	return;
}
void kjq(){
	init();
	cin>>n>>m;
	for(int i=2;i<=n;i++){
		int x;
		cin>>x;
		dp[x].push_back(i);
	}
	dfs(1,-1);
	cout<<dp4[1]<<'\n';
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>t;
	while(t--){
		kjq(); 
	}
	return 0;
}

