#include<bits/stdc++.h>
using namespace std;
int T,n,ans,col[15],m,S[15];
vector<int> p[15];
void DP(int u){S[u]|=1<<col[u];for(int i=0;i<p[u].size();i++) DP(p[u][i]),S[u]|=S[p[u][i]];}
int ck(){
	memset(S,0,sizeof(S));
	DP(1);int ans=0;
	for(int i=1;i<=n;i++) for(int j=0;j<=n;j++) if(!(1<<j&S[i])){ans+=j;break;}
	return ans;
}
void dfs(int u){
	if(u==n+1){ans=max(ans,ck());return;}
	for(int i=0;i<=n;i++) col[u]=i,dfs(u+1);
}
int solve(){
	memset(S,0,sizeof(S));
	ans=0;cin>>n>>m;for(int i=2,f;i<=n;i++) cin>>f,p[f].push_back(i);
	dfs(1);return ans;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--) cout<<solve()<<'\n';
	return 0;
}
