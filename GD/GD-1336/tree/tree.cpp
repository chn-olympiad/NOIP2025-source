#include<bits/stdc++.h>
#define int long long
using namespace std;
namespace{
	vector<int>tr[100005];
	int n,dp[5005],h,siz[5005],fa[5005];
	void dfs1(int x,int f){
		siz[x]=1;
		bool S=1;fa[x]=f;
		for(auto &i:tr[x]) dfs1(i,x),S&=tr[i].empty(),siz[x]+=siz[i];
		if(S) for(int i=0;i<tr[x].size();i++) dp[tr[x][i]]=i;
		for(auto &i:tr[x]) dp[x]=max(dp[x],dp[i]+1);
	}
	set<int>qwq[5005];
	void mainn(){
		memset(dp,0,sizeof dp);
		int x;
		cin>>n>>h;
		for(int i=1;i<=n;i++) tr[i].clear(),qwq[i].clear();
		for(int i=2;i<=n;i++) cin>>x,tr[x].push_back(i);
		dfs1(1,0);
		for(int i=1;i<=n;i++){
			int t=i;
			while(t) qwq[t].insert(dp[i]),t=fa[t];
		}
		int ans=0;
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n;j++)
				if(!qwq[i].count(j)){
					ans+=j;break;
				}
		}
		cout<<ans<<"\n";
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;cin>>t;
	while(t--)mainn();
}
