#include<bits/stdc++.h>
#define ll long long
#define db cout<<"work\n";
using namespace std;
const int maxn=8005;
int t,n,m;
int dp[maxn][2],max_son[maxn],sum[maxn],f[maxn];
vector<int>son[maxn];
void in() {
	int p;
	cin>>n>>m;
	for(int i=2;i<=n;i++){
		cin>>p;
		son[p].push_back(i);
	}
}
void dfs(int x){
	sum[x]=1;
	f[x]=0;
	dp[x][0]=dp[x][1]=0;
	max_son[x]=0;
	for(auto i:son[x]){
		dfs(i);
		if(sum[max_son[x]]<sum[i])max_son[x]=i;
		sum[x]+=sum[i];
		dp[x][0]+=max(dp[i][0],dp[i][1]); 
	}
	dp[x][0]-=max(dp[max_son[x]][0],dp[max_son[x]][1]);
	if(dp[max_son[x]][0]+f[max_son[x]]+1>dp[max_son[x]][1]+sum[max_son[x]]+1){
		dp[x][0]+=dp[max_son[x]][0]+f[max_son[x]]+1;	
		f[x]=f[max_son[x]]+1;
	}
	else {
		dp[x][0]+=dp[max_son[x]][1]+sum[max_son[x]]+1;	
		f[x]=sum[max_son[x]]+1; 
	}
	if(son[x].size()>1)
	dp[x][1]=sum[x]+max(dp[max_son[x]][0],dp[max_son[x]][1]);
	else dp[x][1]=sum[x]+dp[max_son[x]][1];
//	cout<<x<<" "<<dp[x][0]<<" "<<dp[x][1]<<endl; 
//	cout<<endl;
} 
void init(){
	for(int i=1;i<=n;i++)
		if(son[i].size())son[i].clear(); 
}
int main() {
	ios::sync_with_stdio(false);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--) {
		in();
		dfs(1);
		cout<<max(dp[1][0],dp[1][1])<<"\n";
//		cout<<dp[1][0]<<" "<<dp[1][1]<<endl;
//		cout<<endl;
		if(t)init();
	}
	return 0;
}
