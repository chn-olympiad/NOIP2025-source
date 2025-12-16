#include<bits/stdc++.h>
using namespace std;
const int N=8080;
int t;
int n,m;
vector<int> tu[N];
int dp[N],sum[N];
void dfs(int u){
	int maxx=-1;
	for(int i=0;i<tu[u].size();i++){
		int v=tu[u][i];
		dfs(v);
		maxx=max(maxx,dp[v]);
		sum[u]+=sum[v];
	}
	dp[u]=maxx+tu[u].size();
	multiset<int>st;
	for(int i=0;i<tu[u].size();i++){
		st.insert(dp[tu[u][i]]+1);
	}
	for(int i=1;i<=tu[u].size();i++){
		if(st.count(maxx+i)){
			st.erase(maxx+i);
			sum[u]+=(maxx+i+1);
		}else{
			sum[u]+=(*st.begin());
			st.erase(*st.begin());
		}
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		memset(dp,-1,sizeof(dp));
		memset(sum,0,sizeof(sum));
		cin>>n>>m;
		for(int i=1;i<=n;i++)tu[i].clear();
		for(int i=2;i<=n;i++){
			int fa;
			cin>>fa;
			tu[fa].push_back(i);
		}
		dfs(1);
		cout<<sum[1]+dp[1]+2<<'\n';
	}
	return 0;	
}
