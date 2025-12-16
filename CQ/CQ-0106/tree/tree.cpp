#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=8010;
const ll inf=1e18;
ll t,n,m,p[N],ans=0;
ll a[N];
ll dp[N][N];
ll Size[N];
ll color[N],tot=0;
ll head[N],cnt=0;
struct node{
	ll v,nex;
}e[N*2];
void add(ll u,ll v){
	e[++cnt].v=v;
	e[cnt].nex=head[u];
	head[u]=cnt;
}
void dfs(ll u,ll fa){
	Size[u]=1;
	dp[u][1]=1;
	for(int i=head[u];i;i=e[i].nex){
		ll v=e[i].v;
		if(v==fa) continue;
		dfs(v,u);
		for(int j=Size[u];j>=0;j--){
			for(int k=0;k<=Size[v];k++){
				for(int p=0;p<=Size[u]-j;p++) dp[u][max(j+p+Size[v]-k,(ll)k)]=max(dp[u][max(j+p+Size[v]-k,(ll)k)],dp[u][j]+dp[v][k]-j+max(j+p+Size[v]-k,(ll)k));
			}
		}
		Size[u]+=Size[v];
	}
}
void get(ll u,ll fa){
	color[a[u]]++;
	for(int i=head[u];i;i=e[i].nex){
		ll v=e[i].v;
		if(v==fa) continue;
		get(v,u);
	}
}
void solve(ll now){
	if(now>n){
		tot=0;
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n;j++) color[j]=0;
			get(i,p[i]);
			for(int j=0;j<=n;j++){
				if(!color[j]){
					tot+=j;
					break;
				}
			}
		}
		ans=max(ans,tot);
		return;
	}
	for(int i=0;i<=n;i++){
		a[now]=i;
		solve(now+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	std::ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			Size[i]=0;
			head[i]=0;
			for(int j=0;j<=n;j++) dp[i][j]=-inf;
			dp[i][0]=0;
		}
		cnt=0;
		for(int i=2;i<=n;i++){
			cin>>p[i];
			add(p[i],i);
			add(i,p[i]);
		}
		dfs(1,0);
		if(n<=7){
			solve(1);
			cout<<ans<<"\n";
			continue;
		}
//		for(int i=1;i<=n;i++){
//			for(int j=0;j<=n;j++) cout<<dp[i][j]<<" ";
//			cout<<"\n";
//		}
		for(int i=0;i<=n;i++) ans=max(ans,dp[1][i]);
		cout<<ans<<"\n";
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
