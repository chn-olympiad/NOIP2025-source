#include<bits/stdc++.h>
#define int long long
#define N 8010
using namespace std;
int fa[N];
int dp[N];
int fg[N];
int ch_h[N];
int T,ans;
int dfs1(int p,vector<int> a[]){
	if(a[p].size()==0){
		ch_h[p]=0;
		return 0;
	}
	for(auto i:a[p]){
		ch_h[p]=max(ch_h[p],dfs1(i,a));
	}
	ch_h[p]+=1;
	return ch_h[p];
}
int dfs2(int p,vector<int> a[]){
	if(a[p].size()==0&&ch_h[fa[p]]==1){
		if(fg[fa[p]]!=1){
			fg[fa[p]]=1;
			ans++;
		}
		dp[fa[p]]++;
		return 0;
	}
	for(auto i:a[p]){
		dp[p]=max(dfs2(i,a),dp[p]);
	}
	dp[p]++;
	return dp[p];
}
signed main(){ 
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&T);
	while(T--){
		vector<int > ch[N];
		memset(fa,0,sizeof(fa));
		memset(dp,0,sizeof(dp));
		memset(fg,0,sizeof(fg));
		memset(ch_h,0,sizeof(ch_h));
		int n,m;
		scanf("%lld%lld",&n,&m);
		for(int i=2;i<=n;i++){
			int x;          
			scanf("%lld",&x);
			fa[i] = x;
			ch[x].push_back(i);
		}
		dfs1(1,ch);
		dfs2(1,ch);
		for(int i=1;i<=n;i++) ans+=dp[i];
		printf("%lld\n",ans);
	}
	return 0;
}