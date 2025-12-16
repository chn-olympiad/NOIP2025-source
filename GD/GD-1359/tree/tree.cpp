#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=8000+5;
int t;
int n,m;
ll ans;
ll dp[N][2];
vector<int> a[N];
int s(int u){
//	cout<<u<<"\n";
	int g=1;
	bool ff=1;
	int maxn=1;
	for(int i=0;i<a[u].size();i++){
		int v=s(a[u][i]);
		if(v!=1)ff=0;
		g+=v;
		maxn=max(maxn,v+1);
	}
//	if(u==1)cout<<dp[3][1]; 
	dp[u][1]=g;
	for(int i=0;i<a[u].size();i++)dp[u][1]=max(dp[a[u][i]][1]+g,dp[u][1]);
	return g;
}
int w(int u){
	int g=1;
	bool ff=1;
	int maxn=1;
	for(int i=0;i<a[u].size();i++){
		int v=s(a[u][i]);
		if(v!=1)ff=0;
		g+=v;
		maxn=max(maxn,v+1);
	}
	if(ff)maxn=g;
//	if(u==1)cout<<dp[3][1]; 
	if(ff)dp[u][1]=g;
	else dp[u][1]=maxn;
	if(ff&&a[u].size()!=0)dp[u][1]++;
	else for(int i=0;i<a[u].size();i++)dp[u][1]+=dp[a[u][i]][1];
	return maxn;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		ans=0;
		scanf("%d %d",&n,&m);
		for(int i=1;i<=n;i++)a[i].clear();
		for(int i=1;i<n;i++){
			int x;
			scanf("%d",&x);
			a[x].push_back(i+1);
		}
		int v=s(1);
//		cout<<dp[2][1]<<"\n";
        ll g=dp[1][1];
        v=w(1);
		printf("%lld\n",max(g,dp[1][1]));
	}
	return 0;
} 
