#include<bits/stdc++.h>
using namespace std;
void open(string s){
	freopen((s+".in").c_str(),"r",stdin);
	freopen((s+".out").c_str(),"w",stdout);
}
#define N 8001
int t,n,m,f[N],dp[N],ans,s[N];
vector<int>son[N];
void init(int id){
	s[id]=1;
	for(auto i:son[id])
		init(i),s[id]+=s[i];
}
int dfs(int id){
	if(dp[id])return dp[id];
	int ans=0;
	for(auto i:son[id])
		ans=max(ans,dfs(i));
	return dp[id]=ans+s[id];
}
int main(){
	open("tree");
	cin>>t;
	while(t--){
		cin>>n>>m;son[1].clear();
		for(int i=2;i<=n;i++)cin>>f[i],son[f[i]].push_back(i),son[i].clear(),dp[i]=0;
		init(1);
		int ans=0,maxx=0;
		for(auto i:son[1])
			ans+=dfs(i),maxx=max(maxx,s[i]);
		cout<<ans+maxx+1<<endl;
	}
	return 0;
}
