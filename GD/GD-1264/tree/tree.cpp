#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1e3+5,M=1e4+5;
ll Q,n,m,pa[N],cnt[N],dp[N],ans;
vector<ll>line[N];
//==================================================================
void dfs(ll now){
	if(line[now].size()==0) dp[now]=1;
	for(int i=0,tot=line[now].size();i<tot;i++){
		ll nxt=line[now][i];
		if(nxt==pa[now]) continue;
		dfs(nxt);
		dp[now]=max(dp[now],dp[nxt]+1);
	}ans+=dp[now];
}
//==================================================================
int main(){
	freopen("tree.in","r",stdin);
	freopne("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);	
	cin>>Q;
	while(Q--){
		memset(cnt,0,sizeof cnt); ans=0;
		memset(dp,0,sizeof dp);
		cin>>n>>m;
		for(int i=1;i<=n;i++) line[i].clear();
		for(int i=2;i<=n;i++){
			ll x; cin>>x;
			pa[i]=x; cnt[x]++;
			line[x].push_back(i);
		}dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
