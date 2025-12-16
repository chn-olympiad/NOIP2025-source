#include<bits/stdc++.h>
using namespace std;
const int N=8e4+5;
int n,m;
vector<int>a[N];
int dp[N],siz[N],deep[N];
void del(int x){
	dp[x]=-1;
	for(int y:a[x])del(y);
}
void dfs(int x){
	int son=0;
	siz[x]=1,dp[x]=0;
	for(int y:a[x]){
		deep[y]=deep[x]+1,dfs(y),siz[x]+=siz[y];
		if(siz[y]>siz[son])son=y;
	}
	for(int y:a[x]){
		dp[x]+=siz[y];
		if(y==son)continue;
		del(y);
		// dp[y]=-1;
	}
	return ;
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)a[i].clear(),dp[i]=0;
	for(int i=2,x;i<=n;i++)cin>>x,a[x].push_back(i);
	dfs(1);
	int ans=0;
	for(int i=1;i<=n;i++)
		ans+=dp[i]+1;
	cout<<ans<<"\n";
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;cin>>t;
	while(t--)solve();
	return 0;
}