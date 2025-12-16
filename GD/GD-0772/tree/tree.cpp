#include<bits/stdc++.h>
#define endl '\n'
#define int long long
using namespace std;
const int N=8e3+5;
int t,n,m,num[N];
int fa[N],dp[N];
//bool pan[N];
vector<int>g[N],f;
int dfs(int id){
	int l=g[id].size();
	num[id]=1;
//	if(!l){
//		dp[id]=1;
//		printf("id=%d\n",id);
//	}
	for(int i=0;i<l;++i){
		int v=g[id][i];
		num[id]+=dfs(v);
	}
	return num[id];
}
void ert(int id){
	int l=g[id].size();
	int x=0;
	for(int i=0;i<l;++i){
		int v=g[id][i];
		ert(v);
		x=max(x,dp[v]);
	}
	dp[id]=x+num[id];
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	for(int i=1;i<=t;++i){
		cin>>n>>m;
		for(int j=2;j<=n;++j){
			cin>>fa[j];
			g[fa[j]].push_back(j);
		}
		dfs(1);
		ert(1);
//		for(int j=1;j<=n;++j){
//			printf("j=%d num[j]=%d dp[j]=%d\n",j,num[j],dp[j]);
//		}
		cout<<dp[1]<<endl;
		memset(dp,0,sizeof(dp));
		for(int j=1;j<=n;++j){
			g[j]=f;
		}
	}
	return 0;
} 
