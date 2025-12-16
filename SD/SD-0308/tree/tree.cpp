#include<bits/stdc++.h>
using namespace std;
const int N=8e3+5;
int t,n,m,f[N],a[N],ans,res,dp[N];
vector<int>p[N];
void dfs(int k){
	if(!p[k].size()){
		dp[k]|=(1<<a[k]);
		long long val=dp[k]^((1<<10)-1);
		ans+=__lg(val&-val);
		return ;
	}
	dp[k]|=(1<<a[k]);
	for(auto v:p[k]){
		dfs(v);
		dp[k]|=dp[v];
	}
	long long val=dp[k]^((1<<10)-1);
	ans+=__lg(val&-val);
}
void dfss(int k,int a[]){
	if(k==n+1){
		for(int i=1;i<=n;i++) dp[i]=0;
		ans=0;
		dfs(1);
		res=max(res,ans);
		return ;
	}
	for(int i=0;i<n;i++){
		a[k]=i;
		dfss(k+1,a);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>t;
	while(t--){
		res=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) p[i].clear();
		for(int i=2;i<=n;i++){
			cin>>f[i];
			p[f[i]].push_back(i);
		}
		dfss(1,a);
		cout<<res<<"\n";
	}
	return 0;
}

